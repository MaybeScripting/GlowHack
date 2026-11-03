"""Minimal JVM class file walker.

Used for two things: computing the exact byte length of a class image found in
raw memory (so it can be carved out), and reading `this_class` so a dumped class
can be written to its correct package path.
"""

import struct

CP_UTF8 = 1
CP_INT = 3
CP_FLOAT = 4
CP_LONG = 5
CP_DOUBLE = 6
CP_CLASS = 7
CP_STRING = 8
CP_FIELDREF = 9
CP_METHODREF = 10
CP_IFACEREF = 11
CP_NAMETYPE = 12
CP_METHODHANDLE = 15
CP_METHODTYPE = 16
CP_DYNAMIC = 17
CP_INVOKEDYNAMIC = 18
CP_MODULE = 19
CP_PACKAGE = 20

# Fixed-size constant pool entries (tag -> body size), excluding Utf8.
FIXED = {
    CP_INT: 4, CP_FLOAT: 4, CP_LONG: 8, CP_DOUBLE: 8,
    CP_CLASS: 2, CP_STRING: 2, CP_FIELDREF: 4, CP_METHODREF: 4,
    CP_IFACEREF: 4, CP_NAMETYPE: 4, CP_METHODHANDLE: 3, CP_METHODTYPE: 2,
    CP_DYNAMIC: 4, CP_INVOKEDYNAMIC: 4, CP_MODULE: 2, CP_PACKAGE: 2,
}


class BadClass(Exception):
    pass


def _u2(b, o):
    if o + 2 > len(b):
        raise BadClass("eof u2")
    return struct.unpack_from(">H", b, o)[0]


def _u4(b, o):
    if o + 4 > len(b):
        raise BadClass("eof u4")
    return struct.unpack_from(">I", b, o)[0]


def parse(b, want_name=True):
    """Walk a class image. Returns (total_length, internal_name_or_None).

    Raises BadClass if the structure is inconsistent, which is what makes this
    usable as a validity oracle for candidate decryptions.
    """
    if len(b) < 10 or b[:4] != b"\xca\xfe\xba\xbe":
        raise BadClass("magic")
    major = _u2(b, 6)
    if not (45 <= major <= 70):
        raise BadClass(f"major {major}")
    cpc = _u2(b, 8)
    if cpc < 1:
        raise BadClass("cp_count")
    o = 10
    utf8 = {}
    class_ref = {}
    i = 1
    while i < cpc:
        if o >= len(b):
            raise BadClass("eof cp")
        tag = b[o]
        o += 1
        if tag == CP_UTF8:
            ln = _u2(b, o)
            o += 2
            if o + ln > len(b):
                raise BadClass("eof utf8")
            if want_name:
                utf8[i] = b[o : o + ln]
            o += ln
        elif tag in FIXED:
            if tag == CP_CLASS and want_name:
                class_ref[i] = _u2(b, o)
            o += FIXED[tag]
        else:
            raise BadClass(f"cp tag {tag} at #{i}")
        i += 2 if tag in (CP_LONG, CP_DOUBLE) else 1

    o += 2  # access_flags
    this_class = _u2(b, o)
    o += 2
    o += 2  # super_class
    ic = _u2(b, o)
    o += 2 + 2 * ic

    def skip_attrs(o):
        n = _u2(b, o)
        o += 2
        for _ in range(n):
            o += 2
            ln = _u4(b, o)
            o += 4 + ln
            if o > len(b):
                raise BadClass("eof attr")
        return o

    for _ in range(2):  # fields, then methods
        cnt = _u2(b, o)
        o += 2
        for _ in range(cnt):
            o += 6  # access_flags, name_index, descriptor_index
            o = skip_attrs(o)
    o = skip_attrs(o)

    if o > len(b):
        raise BadClass("overrun")

    name = None
    if want_name:
        ni = class_ref.get(this_class)
        if ni and ni in utf8:
            try:
                name = utf8[ni].decode("utf-8")
            except UnicodeDecodeError:
                name = utf8[ni].decode("latin-1")
    return o, name


def length_of(b):
    return parse(b, want_name=False)[0]


def name_of(b):
    return parse(b, want_name=True)[1]


def is_valid(b):
    try:
        parse(b, want_name=False)
        return True
    except BadClass:
        return False
