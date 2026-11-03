"""ConstMethod inline side tables: exception handlers and line numbers.

This build's ConstMethod has no `_code_size`. The inline region after the
bytecode holds the usual HotSpot trailing tables, packed from the end of the
object toward lower addresses and gated by `ConstMethod::_flags` at +0x0A —
same bit meanings as OpenJDK 9 `constMethod.hpp`, confirmed empirically on
every ConstMethod in the methods.bin cache (236,817 peel-OK; 5,672/5,672
exception tables pass range, instruction-boundary, and Class-CP checks when
handler PCs are fed back into CodeExtent):

    _has_linenumber_table      0x0001
    _has_checked_exceptions    0x0002
    _has_localvariable_table   0x0004
    _has_exception_table       0x0008
    _has_generic_signature     0x0010
    _has_method_parameters     0x0020
    _is_overpass               0x0040
    _has_method_annotations    0x0080
    _has_parameter_annotations 0x0100
    _has_type_annotations      0x0200
    _has_default_annotations   0x0400

From the end of the ConstMethod the walk is:

    [method / parameter / type / default annotation Array* pointers]
    [u2 generic_signature_index]
    [MethodParametersElement×n + u2 n]       # n may be 0
    [CheckedExceptionElement×n + u2 n]
    [ExceptionTableElement×n + u2 n]         # 4×u2: start/end/handler/catch
    [LocalVariableTableElement×n + u2 n]     # 6×u2
    ...then the compressed line-number table (if flagged) sits immediately
    after the bytecode, filling the remaining prefix.

    parse_side_tables(blob, code_length) -> {
        "exception_table": [(s, e, h, c), ...],
        "linenumbers": [(bci, line), ...],
        ...
    }

Exception-handler PCs are also useful as CodeExtent roots — a handler body is
unreachable by ordinary control flow. `extent_roots_from_flags` peels them
without needing a code length first; `code_length_for` applies that tie-break.

Read-only; no live process required once a ConstMethod blob is in hand.
"""

import struct

from optable import CM_CODE, CM_SIZE

CM_FLAGS = 0x0A

HAS_LINENUMBER = 0x0001
HAS_CHECKED_EXCEPTIONS = 0x0002
HAS_LOCALVARIABLE_TABLE = 0x0004
HAS_EXCEPTION_TABLE = 0x0008
HAS_GENERIC_SIGNATURE = 0x0010
HAS_METHOD_PARAMETERS = 0x0020
IS_OVERPASS = 0x0040
HAS_METHOD_ANNOTATIONS = 0x0080
HAS_PARAMETER_ANNOTATIONS = 0x0100
HAS_TYPE_ANNOTATIONS = 0x0200
HAS_DEFAULT_ANNOTATIONS = 0x0400

# Aliases matching stock HotSpot names.
HAS_LINE_NUMBER_TABLE = HAS_LINENUMBER
HAS_EXCEPTION_HANDLER = HAS_EXCEPTION_TABLE

_ANN_BITS = (
    HAS_METHOD_ANNOTATIONS,
    HAS_PARAMETER_ANNOTATIONS,
    HAS_TYPE_ANNOTATIONS,
    HAS_DEFAULT_ANNOTATIONS,
)

_L, _H = 192, 64


def flags_of(blob):
    return struct.unpack_from("<H", blob, CM_FLAGS)[0]


def inline_region(blob):
    """Bytecode + side tables: (bytes, size)."""
    words = struct.unpack_from("<I", blob, CM_SIZE)[0]
    end = min(8 * words, len(blob))
    return blob[CM_CODE:end], max(0, end - CM_CODE)


def _peel(region, flags):
    """Walk end-packed tables. Return dict or raise ValueError."""
    p = len(region)

    def take_u2():
        nonlocal p
        if p < 2:
            raise ValueError("u2 underrun")
        p -= 2
        return struct.unpack_from("<H", region, p)[0]

    def take_ptr():
        nonlocal p
        if p < 8:
            raise ValueError("ptr underrun")
        p -= 8
        return struct.unpack_from("<Q", region, p)[0]

    out = {
        "exception_table": [],
        "linenumber_prefix": 0,
        "checked_exceptions": [],
        "localvariable_table_length": 0,
        "method_parameters_length": None,
        "generic_signature_index": None,
        "annotation_ptrs": [],
    }

    for bit in _ANN_BITS:
        if flags & bit:
            out["annotation_ptrs"].append(take_ptr())

    if flags & HAS_GENERIC_SIGNATURE:
        out["generic_signature_index"] = take_u2()

    if flags & HAS_METHOD_PARAMETERS:
        n = take_u2()
        if n > 0x100:
            raise ValueError("method_parameters length")
        if p < 4 * n:
            raise ValueError("method_parameters body")
        p -= 4 * n
        out["method_parameters_length"] = n

    if flags & HAS_CHECKED_EXCEPTIONS:
        n = take_u2()
        if n == 0 or n > 0x200:
            raise ValueError("checked_exceptions length")
        if p < 2 * n:
            raise ValueError("checked_exceptions body")
        p -= 2 * n
        out["checked_exceptions"] = [
            struct.unpack_from("<H", region, p + 2 * i)[0] for i in range(n)
        ]

    if flags & HAS_EXCEPTION_TABLE:
        n = take_u2()
        if n == 0 or n > 0x1000:
            raise ValueError("exception_table length")
        if p < 8 * n:
            raise ValueError("exception_table body")
        p -= 8 * n
        out["exception_table"] = [
            struct.unpack_from("<4H", region, p + 8 * i) for i in range(n)
        ]

    if flags & HAS_LOCALVARIABLE_TABLE:
        n = take_u2()
        if n == 0 or n > 0x2000:
            raise ValueError("localvariable_table length")
        if p < 12 * n:
            raise ValueError("localvariable_table body")
        p -= 12 * n
        out["localvariable_table_length"] = n

    out["linenumber_prefix"] = p
    return out


def extent_roots_from_flags(blob):
    """Handler / try-start PCs peeled from the end, for CodeExtent roots."""
    flags = flags_of(blob)
    if not (flags & HAS_EXCEPTION_TABLE):
        return ()
    region, _ = inline_region(blob)
    try:
        tables = _peel(region, flags)
    except ValueError:
        return ()
    roots = []
    for s, _e, h, _c in tables["exception_table"]:
        roots.append(s)
        roots.append(h)
    return tuple(roots)


def _cs_read_int(buf, i):
    if i >= len(buf):
        return None, i
    b0 = buf[i]
    i += 1
    if b0 < _L:
        return b0, i
    val = b0 - _L
    shift = 6
    while True:
        if i >= len(buf):
            return None, i
        b = buf[i]
        i += 1
        val += b << shift
        if b < _H:
            return val, i
        shift += 6


def _read_signed_int(buf, i):
    v, i = _cs_read_int(buf, i)
    if v is None:
        return None, i
    return (v >> 1) ^ (-(v & 1)), i


def _read_linenumbers(buf):
    """CompressedLineNumberReadStream -> [(bci, line)] or None."""
    bci = line = 0
    out = []
    i = 0
    while i < len(buf):
        nxt = buf[i]
        i += 1
        if nxt == 0:
            return out
        if nxt == 0xFF:
            db, i = _read_signed_int(buf, i)
            dl, i = _read_signed_int(buf, i)
            if db is None or dl is None:
                return None
            bci += db
            line += dl
        else:
            bci += nxt >> 3
            line += (nxt & 7) - 4
        if bci < 0 or line < 0 or bci > 0x100000:
            return None
        out.append((bci, line))
    return None


def parse_side_tables(blob, code_length):
    """Parse trailing ConstMethod side tables.

    `blob` is a full ConstMethod (header + inline region). `code_length` is the
    bytecode length in bytes (from CodeExtent, ideally via `code_length_for`).

    Returns:
        exception_table: [(start_pc, end_pc, handler_pc, catch_type_index), ...]
        linenumbers:     [(bci, line), ...]  # empty if absent or undecodable
        flags:           raw u2
        prefix:          code + linenumber byte count
    """
    flags = flags_of(blob)
    region, _ = inline_region(blob)
    tables = _peel(region, flags)
    prefix = tables["linenumber_prefix"]
    if code_length is None or code_length < 0 or code_length > prefix:
        raise ValueError(
            f"code_length {code_length} outside code+linenumber prefix "
            f"[0, {prefix}]"
        )

    linenumbers = []
    if flags & HAS_LINENUMBER:
        raw = region[code_length:prefix]
        if raw:
            pairs = _read_linenumbers(bytes(raw))
            if pairs is not None and all(b < code_length for b, _ in pairs):
                linenumbers = pairs

    return {
        "exception_table": list(tables["exception_table"]),
        "linenumbers": linenumbers,
        "flags": flags,
        "prefix": prefix,
        "checked_exceptions": list(tables["checked_exceptions"]),
        "localvariable_table_length": tables["localvariable_table_length"],
        "generic_signature_index": tables["generic_signature_index"],
        "method_parameters_length": tables["method_parameters_length"],
    }


def _exc_fits(exc, n):
    return all(s < e <= n and h < n for s, e, h, _ in exc)


def _ln_ok(region, code_length, prefix):
    raw = bytes(region[code_length:prefix])
    if not raw:
        return True
    pairs = _read_linenumbers(raw)
    return pairs is not None and all(b < code_length for b, _ in pairs)


def _tile_bounds(ext, region, limit):
    bounds = [0]
    pos = 0
    while pos < limit:
        L = ext._step(region, pos)
        if L is None or L <= 0 or pos + L > limit:
            return bounds
        pos += L
        bounds.append(pos)
    return bounds


def code_length_for(blob, ext, frames=()):
    """CodeExtent length that covers exception handlers when present.

    Prefers the smallest end that satisfies handlers and, when the linenumber
    bit is set, leaves a decodable compressed line-number stream.
    """
    region, rsize = inline_region(blob)
    flags = flags_of(blob)
    roots = list(frames) + list(extent_roots_from_flags(blob))
    try:
        tables = _peel(region, flags)
    except ValueError as ex:
        n, why = ext.of(blob, frames=roots)
        return n, (why if n is not None else "no valid parse") + f"; peel failed: {ex}"

    prefix = tables["linenumber_prefix"]
    exc = tables["exception_table"]
    ends = [e for e in ext.valid_ends(region, rsize) if e <= prefix]
    if not ends:
        return None, "no end inside peeled prefix"

    lo = ext.reach_bound(region, rsize, ends[-1], roots=roots)
    if exc:
        lo = max(lo, max(h for _s, _e, h, _c in exc) + 1)
        lo = max(lo, max(e for _s, e, _h, _c in exc))

    candidates = [e for e in ends if e >= lo and _exc_fits(exc, e)]
    if not candidates:
        return None, "no end covers handlers"

    if flags & HAS_LINENUMBER:
        for cand in candidates:
            if _ln_ok(region, cand, prefix):
                return cand, "extent + handlers + linenumber"
        for cand in _tile_bounds(ext, region, prefix):
            if cand < lo or not _exc_fits(exc, cand):
                continue
            if cand not in ext.valid_ends(region, cand):
                continue
            if _ln_ok(region, cand, prefix):
                return cand, "linenumber cut"
        return candidates[0], "extent + handlers (LN undecodable)"
    return candidates[0], "extent + handlers"
