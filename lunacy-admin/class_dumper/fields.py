"""Read InstanceKlass's field table in the hardened EXBO build.

Stock OpenJDK 9 stores fields as an Array<u2> of FieldInfo records with
field_slots == 6 laid out as

    access_flags, name_index, signature_index, initval_index,
    low_packed_offset, high_packed_offset

This build widens the record to 13 u2 and permutes it. Measured against
java/lang/Boolean, whose five fields and their constant-pool indices are known
from the JDK source:

    slot 0   high_packed_offset      (0 for every offset seen)
    slot 1   initval_index           (20 = the Long ConstantValue of
                                      serialVersionUID; 0 for the rest)
    slot 2   low_packed_offset       (offset << 2 | 1: 0x01C1 -> 112,
                                      0x01D1 -> 116, 0x01E1 -> 120,
                                      0x0031 -> 12, 0x0201 -> 128)
    slot 3   name_index              (10 TRUE, 12 FALSE, 13 TYPE, 16 value,
                                      18 serialVersionUID)
    slot 4   access_flags            (0x0019 public static final,
                                      0x0819 = that plus
                                      JVM_ACC_FIELD_HAS_GENERIC_SIGNATURE on
                                      TYPE, 0x0012 private final on value,
                                      0x001A on serialVersionUID)
    slot 5   signature_index         (11 Ljava/lang/Boolean;, 14
                                      Ljava/lang/Class;, 17 Z, 19 J)
    slots 6..12                      unused padding, holds stale metaspace bytes

As in stock HotSpot the array length is field_slots * fields + one trailing u2
per field carrying a generic signature, which is how Boolean's length of 66
(5 * 13 + 1) checks out: only TYPE has the generic-signature flag, and the
trailing u2 is 15 = Ljava/lang/Class<Ljava/lang/Boolean;>;.

Unlike the name and signature indices in ConstMethod, nothing here is encoded;
what was missing was the record width and order.

InstanceKlass holds no recoverable pointer to the table: no slot in the first
0x1C8 bytes (everything before the embedded vtable) equals the table address
under xor/sub with a constant or with the klass address, nor under any
rotate-then-xor. The table is instead found by anchoring on the owner's
ConstantPool. ClassFileParser allocates the pool and then the field array from
the same ClassLoaderData chunk, so the array always follows the pool's own
storage; measured over 40 classes the gap is +0x138..+0x3808, and always inside
0x2000 of the end of the pool. locate_table scans that window and accepts the
first candidate that decodes cleanly against the owner's own pool, which is a
strong filter: every name and signature index has to be Utf8-tagged in *that*
pool, every descriptor has to parse, and the generic-signature tail has to be
exactly as long as the number of records that flag one.
"""

from __future__ import annotations

import struct

ARRAY_LEN = 0x00
ARRAY_U2_DATA = 0x04

FIELD_SLOTS = 13
F_HIGH_OFFSET = 0
F_INITVAL = 1
F_LOW_OFFSET = 2
F_NAME = 3
F_ACCESS = 4
F_SIGNATURE = 5

FIELDINFO_TAG_SIZE = 2
FIELDINFO_TAG_OFFSET = 1
FIELDINFO_TAG_MASK = 3

# Class-file field access flags, plus the two internal bits HotSpot keeps in
# the same u2 (0x0400 internal, 0x0800 has-generic-signature) and the JVMTI
# watch bits (0x2000, 0x8000).
ACC_FIELD_MASK = 0x50DF
ACC_HAS_GENERIC_SIGNATURE = 0x0800
ACC_FIELD_INTERNAL = 0x0400
ACC_INTERNAL_MASK = 0xAC00

MAX_FIELDS = 4000

T_UTF8 = 0x0A

_symbols = None


def bind_symbols(reader):
    """Install an object with .utf8_at(pool, index) -> str|None."""
    global _symbols
    _symbols = reader


class Field:
    __slots__ = ("access", "name", "descriptor", "offset", "initval",
                 "generic", "is_static")

    def __init__(self, access, name, descriptor, offset, initval, generic):
        self.access = access
        self.name = name
        self.descriptor = descriptor
        self.offset = offset
        self.initval = initval
        self.generic = generic
        self.is_static = bool(access & 0x0008)

    def class_file_flags(self):
        """Only the flags a class file is allowed to carry."""
        return self.access & ~ACC_INTERNAL_MASK & 0xFFFF

    def __repr__(self):
        return f"<{self.name}:{self.descriptor} acc=0x{self.access:04X}>"


PRIMITIVES = "BCDFIJSZ"


def valid_descriptor(d):
    """True for a well-formed JVMS 4.3.2 field descriptor.

    Checking only the first character is not enough: "SourceFile" starts with a
    valid primitive and "[A-Za-z]+Foo" with a valid array marker, and both turn
    up as Utf8 constants in real pools, so a loose check invents fields out of
    attribute names and regexes.
    """
    if not d:
        return False
    i = 0
    while i < len(d) and d[i] == "[":
        i += 1
    if i > 255 or i >= len(d):
        return False
    c = d[i]
    if c in PRIMITIVES:
        return i + 1 == len(d)
    if c != "L" or not d.endswith(";"):
        return False
    inner = d[i + 1:-1]
    return bool(inner) and not any(ch in ".;[" for ch in inner)


def valid_name(n):
    """JVMS 4.2.2 unqualified name: non-empty and free of . ; [ /."""
    return bool(n) and not any(ch in ".;[/" for ch in n)


def unpack_offset(low, high):
    if (low & FIELDINFO_TAG_MASK) == FIELDINFO_TAG_OFFSET:
        return ((high << 16) | low) >> FIELDINFO_TAG_SIZE
    return None


def parse_table(raw, pool, utf8_at=None):
    """[Field] from raw Array<u2> bytes (length int32 first), or None."""
    if raw is None or len(raw) < 4:
        return None
    n = struct.unpack_from("<i", raw, ARRAY_LEN)[0]
    if n < 0 or n > FIELD_SLOTS * MAX_FIELDS:
        return None
    if n == 0:
        return []
    if len(raw) < ARRAY_U2_DATA + 2 * n:
        return None
    vals = struct.unpack_from(f"<{n}H", raw, ARRAY_U2_DATA)
    count = n // FIELD_SLOTS
    if count == 0:
        return None
    # The tail after the records holds one generic-signature index per field
    # that declares one; anything else means this is not a field table.
    generics = list(vals[count * FIELD_SLOTS:])
    length, tags, _slots = pool
    at = utf8_at or (_symbols.utf8_at if _symbols else None)
    out = []
    gi = 0
    for r in range(count):
        rec = vals[r * FIELD_SLOTS:(r + 1) * FIELD_SLOTS]
        acc = rec[F_ACCESS]
        ni = rec[F_NAME]
        si = rec[F_SIGNATURE]
        if acc & ~(ACC_FIELD_MASK | ACC_INTERNAL_MASK):
            return None
        off = unpack_offset(rec[F_LOW_OFFSET], rec[F_HIGH_OFFSET])
        if off is None or off < 8:
            return None
        # An injected field's indices are vmSymbols::SIDs, not indices into this
        # class's pool, so they cannot be validated or read; rejecting the table
        # over them would lose every class HotSpot injects into.
        internal = bool(acc & ACC_FIELD_INTERNAL)
        if internal:
            name = desc = None
        else:
            if not (0 < ni < length and 0 < si < length):
                return None
            if tags[ni] != T_UTF8 or tags[si] != T_UTF8:
                return None
            name = at(pool, ni) if at else None
            desc = at(pool, si) if at else None
            if name is None or desc is None:
                return None
            if not valid_name(name) or not valid_descriptor(desc):
                return None
        generic = None
        if acc & ACC_HAS_GENERIC_SIGNATURE:
            if gi < len(generics):
                generic = at(pool, generics[gi]) if at and not internal else None
                gi += 1
        out.append(Field(acc, name, desc, off, rec[F_INITVAL], generic))
    if gi != len(generics):
        return None
    return out


def read_table(p, addr, pool, utf8_at=None):
    """[Field] for an Array<u2> at `addr`, or None if it is not one."""
    if not addr:
        return None
    head = p.read(addr, 4)
    if not head:
        return None
    n = struct.unpack("<i", head)[0]
    if n < 0 or n > FIELD_SLOTS * MAX_FIELDS:
        return None
    raw = p.read(addr, ARRAY_U2_DATA + 2 * n)
    if raw is None:
        return None
    return parse_table(raw, pool, utf8_at)


# The pool's own storage is 0x48 of header plus one word per slot; the field
# array lands past the end of it, at +0x0 for java/lang/System, +0x18 for most,
# +0x318 for java/lang/Thread. 0x8000 of slack covers every class measured.
POOL_HEADER = 0x48
NEAR_SLACK = 0x800
SEARCH_SLACK = 0x4000
SEARCH_FLOOR = 0x100
PAGE = 0x1000


def paged_read(p, lo, hi):
    """Read [lo,hi) a page at a time so one bad page does not lose the rest."""
    parts = []
    a = lo
    while a < hi:
        n = min(PAGE, hi - a)
        parts.append(p.read(a, n) or b"\0" * n)
        a += n
    return b"".join(parts)


def _scan_window(p, lo, hi, pool, utf8_at, paged):
    window = paged_read(p, lo, hi) if paged else p.read(lo, hi - lo)
    if not window:
        return None
    for off in range(0, len(window) - 4, 4):
        n = struct.unpack_from("<i", window, off)[0]
        if n < FIELD_SLOTS or n > FIELD_SLOTS * MAX_FIELDS:
            continue
        need = ARRAY_U2_DATA + 2 * n
        raw = (window[off:off + need] if off + need <= len(window)
               else p.read(lo + off, need))
        got = parse_table(raw, pool, utf8_at)
        if got:
            return lo + off, got
    return None


def locate_table(p, pool_addr, pool, utf8_at=None):
    """(addr, [Field]) for the field array belonging to `pool_addr`, or None.

    Scans forward from the pool for the first Array<u2> that decodes as a field
    table against this very pool: every name and signature index Utf8-tagged in
    *this* pool, every descriptor well formed, every offset tagged, and a
    generic-signature tail exactly as long as the records that flag one. Almost
    every class keeps the table within a few hundred bytes of the end of its
    pool, so that is tried first and the wide sweep is the exception.
    """
    # The array always follows the pool's own storage, so there is nothing to
    # look for inside it.
    lo = max(pool_addr + SEARCH_FLOOR,
             pool_addr + POOL_HEADER + 8 * pool[0] - 0x40)
    got = _scan_window(p, lo, lo + NEAR_SLACK, pool, utf8_at, False)
    if got:
        return got
    return _scan_window(p, lo, lo + SEARCH_SLACK, pool, utf8_at, True)
