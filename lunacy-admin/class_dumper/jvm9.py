"""Compatibility layout module used by the transcode stack (cpcache, method_names).

Absolute vtable addresses are filled by configure_for_process() / apply_layout().
"""

from __future__ import annotations

import struct

from layout import Layout

# Defaults match the last known EXBO jvm.dll build (RVAs); rebase at attach.
CLASS_SPACE_LO = 0x7C0000000
CLASS_SPACE_HI = 0x800000000
OOP_SHIFT = 3
NARROW_KLASS_SHIFT = 3
META_LO = 0x10000000000
META_HI = 0x200000000000

JVM_REFERENCE_BASE = 0
VT_INSTANCE_KLASS_RVA = 0x34C9700
VT_OBJ_ARRAY_KLASS_RVA = 0x3580E70
VT_METHOD_RVA = 0x3557A90
VT_CONSTANT_POOL_RVA = 0x33E3320

VT_INSTANCE_KLASS = 0
VT_OBJ_ARRAY_KLASS = 0
VT_METHOD = 0
VT_CONSTANT_POOL = 0

K_MIRROR = 0x78
K_CLD = 0x80
K_SUPER = 0x88
MIRROR_KLASS_BACKLINK = 0x50
MIRROR_NAME = 0x14
STR_VALUE = 0x0C
STR_CODER = 0x10
ARR_LEN = 0x0C
ARR_DATA = 0x10
SYM_LENGTH = 0x00
SYM_BODY = 0x06
CP_TAGS = 0x08
CP_CACHE = 0x10
CP_POOL_HOLDER = 0x18
CP_OPERANDS = 0x20
CP_RESOLVED_KLASSES = 0x28
CP_FLAGS = 0x30
CP_LENGTH = 0x34
CP_BASE = 0x40
M_CONST_METHOD = 0x28
CM_CONSTANTS = 0x18
ARRAY_LENGTH = 0x00
ARRAY_DATA = 0x08

_LAYOUT: Layout | None = None


def apply_layout(lay: Layout) -> None:
    """Publish a calibrated Layout into the module-level constants."""
    global _LAYOUT
    global CLASS_SPACE_LO, CLASS_SPACE_HI, OOP_SHIFT, META_LO, META_HI
    global VT_INSTANCE_KLASS_RVA, VT_OBJ_ARRAY_KLASS_RVA, VT_METHOD_RVA
    global VT_CONSTANT_POOL_RVA
    global VT_INSTANCE_KLASS, VT_OBJ_ARRAY_KLASS, VT_METHOD, VT_CONSTANT_POOL
    global K_MIRROR, K_CLD, K_SUPER, MIRROR_KLASS_BACKLINK, MIRROR_NAME
    global STR_VALUE, STR_CODER, ARR_LEN, ARR_DATA, SYM_LENGTH, SYM_BODY
    global M_CONST_METHOD, CM_CONSTANTS, JVM_REFERENCE_BASE

    _LAYOUT = lay
    CLASS_SPACE_LO = lay.class_space_lo
    CLASS_SPACE_HI = lay.class_space_hi
    OOP_SHIFT = lay.oop_shift
    META_LO = lay.meta_lo
    META_HI = lay.meta_hi
    JVM_REFERENCE_BASE = lay.jvm_base
    VT_INSTANCE_KLASS_RVA = lay.vt_instance_klass_rva
    VT_OBJ_ARRAY_KLASS_RVA = lay.vt_obj_array_klass_rva
    VT_METHOD_RVA = lay.vt_method_rva
    VT_CONSTANT_POOL_RVA = lay.vt_constant_pool_rva
    VT_INSTANCE_KLASS = lay.vt_instance_klass
    VT_OBJ_ARRAY_KLASS = lay.vt_obj_array_klass
    VT_METHOD = lay.vt_method
    VT_CONSTANT_POOL = lay.vt_constant_pool
    K_MIRROR = lay.k_mirror
    K_CLD = lay.k_cld
    K_SUPER = lay.k_super
    MIRROR_KLASS_BACKLINK = lay.mirror_backlink
    MIRROR_NAME = lay.mirror_name
    STR_VALUE = lay.str_value
    STR_CODER = lay.str_coder
    ARR_LEN = lay.arr_len
    ARR_DATA = lay.arr_data
    SYM_LENGTH = lay.sym_length
    SYM_BODY = lay.sym_body
    M_CONST_METHOD = lay.m_const_method
    CM_CONSTANTS = lay.cm_constants


def current() -> Layout | None:
    return _LAYOUT


def configure_for_jvm_base(base: int) -> None:
    global VT_INSTANCE_KLASS, VT_OBJ_ARRAY_KLASS, VT_METHOD, VT_CONSTANT_POOL
    global JVM_REFERENCE_BASE
    JVM_REFERENCE_BASE = base
    VT_INSTANCE_KLASS = base + VT_INSTANCE_KLASS_RVA
    VT_OBJ_ARRAY_KLASS = base + VT_OBJ_ARRAY_KLASS_RVA
    VT_METHOD = base + VT_METHOD_RVA
    VT_CONSTANT_POOL = base + VT_CONSTANT_POOL_RVA
    if _LAYOUT is not None:
        _LAYOUT.apply_base(base)
        apply_layout(_LAYOUT)


def configure_for_process(p) -> int | None:
    for name, base, _size, _path in p.modules():
        if name.lower() == "jvm.dll":
            configure_for_jvm_base(base)
            return base
    return None


def read_symbol(p, addr, cache=None):
    if not addr:
        return None
    addr &= ~0x3
    if not (META_LO <= addr < META_HI):
        return None
    if cache is not None and addr in cache:
        return cache[addr]
    head = p.read(addr, 8)
    if not head:
        return None
    ln = struct.unpack_from("<H", head, SYM_LENGTH)[0]
    if not (0 < ln <= 0xFFFF):
        return None
    body = p.read(addr + SYM_BODY, ln)
    if cache is not None:
        cache[addr] = body
    return body


def read_java_string(p, oop):
    if not oop:
        return None
    hdr = p.read(oop, 0x18)
    if not hdr:
        return None
    vn = struct.unpack_from("<I", hdr, STR_VALUE)[0]
    coder = hdr[STR_CODER]
    if not vn:
        return None
    arr = vn << OOP_SHIFT
    ah = p.read(arr, 0x10)
    if not ah:
        return None
    n = struct.unpack_from("<I", ah, ARR_LEN)[0]
    if not (0 <= n <= 1 << 20):
        return None
    body = p.read(arr + ARR_DATA, n)
    if body is None:
        return None
    if coder != 0 and b"\x00" not in body:
        coder = 0
    if coder == 0:
        return body.decode("latin-1")
    return body.decode("utf-16-le", "replace")


def class_name_via_mirror(p, klass, raw=None):
    """Lazy java.lang.Class.getName() — often the WRONG (long-ID) namespace."""
    if raw is not None:
        mirror = struct.unpack_from("<Q", raw, K_MIRROR)[0]
    else:
        mirror = p.u64(klass + K_MIRROR) or 0
    if not mirror:
        return None
    mb = p.read(mirror, MIRROR_NAME + 4)
    if not mb:
        return None
    narrow = struct.unpack_from("<I", mb, MIRROR_NAME)[0]
    if not narrow:
        return None
    s = read_java_string(p, narrow << OOP_SHIFT)
    if not s:
        return None
    return s.replace(".", "/")
