"""Infer synthetic JVM method descriptors from their local-variable usage.

The hardened VM hides ConstMethod signature indices.  The dumper used to
preserve only the *number* of parameter slots by packing unknown pairs as
``long``.  That makes otherwise sound bytecode inconsistent: an ``iload_1``
cannot read the first half of a declared long parameter, for example.

This module walks stock (already-transcoded) JVM bytecode and uses the first
access to each parameter slot to recover its verifier category.  Exact
reference types are unavailable without the original signature, so references
use Object; decompilers refine them from field and invocation consumers.
"""

from __future__ import annotations

import struct


# Fixed instruction lengths.  Variable-length and wide instructions are
# handled explicitly in iter_instructions().
_LENGTH = [1] * 256
for _op in (0x10, 0x12, 0x15, 0x16, 0x17, 0x18, 0x19,
            0x36, 0x37, 0x38, 0x39, 0x3A, 0xA9, 0xBC):
    _LENGTH[_op] = 2
for _op in (0x11, 0x13, 0x14, 0x84,
            *range(0x99, 0xA9),
            *range(0xB2, 0xB9), 0xBB, 0xBD, 0xC0, 0xC1, 0xC6, 0xC7):
    _LENGTH[_op] = 3
for _op in (0xC5,):
    _LENGTH[_op] = 4
for _op in (0xB9, 0xBA, 0xC8, 0xC9):
    _LENGTH[_op] = 5


def iter_instructions(code: bytes):
    """Yield ``(offset, opcode, raw_instruction)`` for stock JVM bytecode.

    A malformed tail is yielded as one final instruction instead of raising;
    descriptor inference is best-effort and must never prevent a class dump.
    """
    pos = 0
    size = len(code)
    while pos < size:
        op = code[pos]
        if op == 0xAA:  # tableswitch
            pad = (4 - ((pos + 1) & 3)) & 3
            head = pos + 1 + pad
            if head + 12 > size:
                end = size
            else:
                low, high = struct.unpack_from(">ii", code, head + 4)
                count = high - low + 1
                end = head + 12 + 4 * max(0, count)
        elif op == 0xAB:  # lookupswitch
            pad = (4 - ((pos + 1) & 3)) & 3
            head = pos + 1 + pad
            if head + 8 > size:
                end = size
            else:
                pairs = struct.unpack_from(">i", code, head + 4)[0]
                end = head + 8 + 8 * max(0, pairs)
        elif op == 0xC4:  # wide
            if pos + 1 >= size:
                end = size
            else:
                end = pos + (6 if code[pos + 1] == 0x84 else 4)
        else:
            end = pos + _LENGTH[op]
        if end <= pos or end > size:
            end = size
        yield pos, op, code[pos:end]
        pos = end


def _local_access(op: int, raw: bytes):
    """Return ``(slot, category, is_load, width)`` or None.

    Categories are JVM descriptor letters.  ``A`` is expanded to Object by
    infer_descriptor().  Stores intentionally do not reveal a parameter type:
    they overwrite the incoming value before it can be observed.
    """
    explicit = {
        0x15: ("I", True, 1), 0x16: ("J", True, 2),
        0x17: ("F", True, 1), 0x18: ("D", True, 2),
        0x19: ("A", True, 1),
        0x36: ("I", False, 1), 0x37: ("J", False, 2),
        0x38: ("F", False, 1), 0x39: ("D", False, 2),
        0x3A: ("A", False, 1),
    }
    if op in explicit and len(raw) >= 2:
        cat, load, width = explicit[op]
        return raw[1], cat, load, width
    if 0x1A <= op <= 0x1D:
        return op - 0x1A, "I", True, 1
    if 0x1E <= op <= 0x21:
        return op - 0x1E, "J", True, 2
    if 0x22 <= op <= 0x25:
        return op - 0x22, "F", True, 1
    if 0x26 <= op <= 0x29:
        return op - 0x26, "D", True, 2
    if 0x2A <= op <= 0x2D:
        return op - 0x2A, "A", True, 1
    if 0x3B <= op <= 0x3E:
        return op - 0x3B, "I", False, 1
    if 0x3F <= op <= 0x42:
        return op - 0x3F, "J", False, 2
    if 0x43 <= op <= 0x46:
        return op - 0x43, "F", False, 1
    if 0x47 <= op <= 0x4A:
        return op - 0x47, "D", False, 2
    if 0x4B <= op <= 0x4E:
        return op - 0x4B, "A", False, 1
    if op == 0x84 and len(raw) >= 3:  # iinc reads and writes an int
        return raw[1], "I", True, 1
    if op == 0xC4 and len(raw) >= 4:
        inner = raw[1]
        slot = struct.unpack_from(">H", raw, 2)[0]
        if inner == 0x84:
            return slot, "I", True, 1
        info = explicit.get(inner)
        if info:
            cat, load, width = info
            return slot, cat, load, width
    return None


def parameter_slots(descriptor: str) -> int:
    """Count parameter slots in a syntactically valid JVM descriptor."""
    if not descriptor.startswith("("):
        return 0
    pos = 1
    slots = 0
    while pos < len(descriptor) and descriptor[pos] != ")":
        ch = descriptor[pos]
        if ch == "[":
            while pos < len(descriptor) and descriptor[pos] == "[":
                pos += 1
            if pos < len(descriptor) and descriptor[pos] == "L":
                end = descriptor.find(";", pos)
                if end < 0:
                    return slots
                pos = end
            pos += 1
            slots += 1
        elif ch == "L":
            end = descriptor.find(";", pos)
            if end < 0:
                return slots
            pos = end + 1
            slots += 1
        else:
            pos += 1
            slots += 2 if ch in "JD" else 1
    return slots


def descriptor_categories(descriptor: str, static: bool):
    """Map incoming local slots to verifier categories (I/F/J/D/A/TOP)."""
    categories = {}
    if not descriptor.startswith("("):
        return categories
    local = 0 if static else 1
    pos = 1
    while pos < len(descriptor) and descriptor[pos] != ")":
        ch = descriptor[pos]
        if ch == "[":
            while pos < len(descriptor) and descriptor[pos] == "[":
                pos += 1
            if pos < len(descriptor) and descriptor[pos] == "L":
                end = descriptor.find(";", pos)
                if end < 0:
                    return categories
                pos = end
            pos += 1
            category, width = "A", 1
        elif ch == "L":
            end = descriptor.find(";", pos)
            if end < 0:
                return categories
            pos = end + 1
            category, width = "A", 1
        else:
            pos += 1
            category = ch if ch in "JDF" else "I"
            width = 2 if category in "JD" else 1
        categories[local] = category
        if width == 2:
            categories[local + 1] = "TOP"
        local += width
    return categories


def _observed_parameters(base: int, limit: int, code: bytes | None):
    observed = {}
    covered = set()
    if not code:
        return observed, covered
    for _off, op, raw in iter_instructions(code):
        access = _local_access(op, raw)
        if access is None:
            continue
        slot, category, is_load, width = access
        if not (base <= slot < limit) or slot in observed or slot in covered:
            continue
        if is_load and slot + width <= limit:
            observed[slot] = category
            for extra in range(1, width):
                covered.add(slot + extra)
        else:
            observed[slot] = None
            for extra in range(1, width):
                covered.add(slot + extra)
    return observed, covered


def has_parameter_conflict(static: bool, descriptor: str,
                           code: bytes | None) -> bool:
    """Whether bytecode reads an incoming slot with the wrong JVM category."""
    declared = descriptor_categories(descriptor, static)
    if not declared:
        return False
    base = 0 if static else 1
    limit = base + parameter_slots(descriptor)
    observed, _covered = _observed_parameters(base, limit, code)
    return any(category is not None and declared.get(slot) != category
               for slot, category in observed.items())


def infer_descriptor(static: bool, slots: int, return_type: str,
                     code: bytes | None) -> str:
    """Infer a descriptor with exactly *slots* incoming parameter slots."""
    base = 0 if static else 1
    limit = base + max(0, slots)
    observed, covered = _observed_parameters(base, limit, code)

    parts = []
    slot = base
    while slot < limit:
        category = observed.get(slot)
        if category in ("J", "D") and slot + 1 < limit:
            parts.append(category)
            slot += 2
            continue
        if category == "F":
            parts.append("F")
        elif category == "A":
            parts.append("Ljava/lang/Object;")
        else:
            # An unused/unknown one-slot parameter is safest as int.  Unlike
            # the old greedy-long fallback it cannot hide another local slot.
            parts.append("I")
        slot += 1
    return "(" + "".join(parts) + ")" + (return_type or "V")


def cp_index(op: int, raw: bytes):
    """Return the constant-pool operand of an instruction, if it has one."""
    if op == 0x12 and len(raw) >= 2:
        return raw[1]
    if op in (*range(0x13, 0x15), *range(0xB2, 0xB9), 0xB9, 0xBA,
              0xBB, 0xBD, 0xC0, 0xC1, 0xC5) and len(raw) >= 3:
        return struct.unpack_from(">H", raw, 1)[0]
    return None
