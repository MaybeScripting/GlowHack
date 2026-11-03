"""Live-measured HotSpot layout for the hardened EXBO/STALCRAFT JVM.

Offsets are filled by calibrate.py against the current process. RVAs are
stable for one jvm.dll build; absolute vtable addresses move with ASLR.
"""

from __future__ import annotations

import json
from dataclasses import asdict, dataclass, field
from typing import Any


@dataclass
class Layout:
    pid: int = 0
    jvm_base: int = 0
    jvm_size: int = 0

    class_space_lo: int = 0x7C0000000
    class_space_hi: int = 0x800000000
    heap_lo: int = 0x730000000
    heap_hi: int = 0x7C0000000
    meta_lo: int = 0x10000000000
    meta_hi: int = 0x200000000000
    oop_shift: int = 3

    # module-relative; absolute = jvm_base + rva
    vt_instance_klass_rva: int = 0x34C9700
    vt_obj_array_klass_rva: int = 0x3580E70
    vt_method_rva: int = 0x3557A90
    vt_constant_pool_rva: int = 0x33E3320

    vt_instance_klass: int = 0
    vt_obj_array_klass: int = 0
    vt_method: int = 0
    vt_constant_pool: int = 0

    ik_count: int = 0
    cp_count: int = 0
    cp_attached: int = 0
    method_count: int = 0

    # InstanceKlass
    k_layout_helper: int = 0x20
    k_access_flags: int = 0x24
    k_mirror: int = 0x78
    k_cld: int = 0x80
    k_super: int = 0x88
    k_array_name: int = 0x140
    k_ifaces_a: int = 0x38
    k_ifaces_b: int = 0x190
    k_methods: int = 0x1A0
    ik_vtable_start: int = 0x1C8
    k_name: int | None = None  # Symbol*; None if obfuscated / not found

    # java.lang.Class
    mirror_backlink: int = 0x50
    mirror_name: int = 0x14  # lazy Class.getName(); often the WRONG namespace

    # java.lang.String / arrays
    str_value: int = 0x0C
    str_coder: int = 0x10
    arr_len: int = 0x0C
    arr_data: int = 0x10

    # Symbol
    sym_length: int = 0x00
    sym_body: int = 0x06

    # ConstantPool (OpenJDK 9-shaped; tags remapped)
    cp_cache: int = 0x08
    cp_holder: int = 0x18
    cp_tags: int = 0x28
    cp_resolved_refs: int = 0x30
    cp_reference_map: int = 0x38
    cp_slots: int = 0x48

    # Method / ConstMethod
    m_access_flags: int = 0x10
    m_const_method: int = 0x28
    cm_idnum: int = 0x08
    cm_flags: int = 0x0A
    cm_max_locals: int = 0x0E
    cm_max_stack: int = 0x12
    cm_constants: int = 0x18
    cm_size_of_parameters: int = 0x2A
    cm_stackmap: int = 0x30
    cm_size: int = 0x38  # words
    cm_code: int = 0x40
    # Not plain indices in this build: both hold a build-wide encoding of a
    # constant-pool index, decoded through the table keymap.py recovers. The
    # stock plain-u2 fields are absent, hence the two Nones below.
    cm_name_index: int | None = None
    cm_signature_index: int | None = None
    cm_result_type: int = 0x10
    cm_name_key: int = 0x28
    cm_signature_key: int = 0x14
    cm_name_keys_decoded: int = 0
    cm_signature_keys_decoded: int = 0

    # InstanceKlass field table. There is no usable _fields pointer in
    # InstanceKlass (see fields.py), so the array is found by scanning forward
    # from the end of the owner's ConstantPool storage, which is
    # cp + cp_field_pool_header + 8 * pool_length.
    k_fields: int | None = None
    cp_field_pool_header: int = 0x48
    field_search_near: int = 0x800
    field_search_far: int = 0x4000
    # Record layout: 13 u2 per field, permuted relative to stock's 6.
    field_slots: int = 13
    field_high_offset: int = 0
    field_initval_index: int = 1
    field_low_offset: int = 2
    field_name_index: int = 3
    field_access_flags: int = 4
    field_signature_index: int = 5
    field_tables_found: int = 0
    field_count_total: int = 0

    name_source: str = "cp_this_class"
    notes: list[str] = field(default_factory=list)
    extra: dict[str, Any] = field(default_factory=dict)

    def apply_base(self, base: int) -> None:
        self.jvm_base = base
        self.vt_instance_klass = base + self.vt_instance_klass_rva
        self.vt_obj_array_klass = base + self.vt_obj_array_klass_rva
        self.vt_method = base + self.vt_method_rva
        self.vt_constant_pool = base + self.vt_constant_pool_rva

    def to_json(self) -> dict:
        d = asdict(self)
        for k, v in list(d.items()):
            if isinstance(v, int) and v > 0xFFFF:
                d[k] = hex(v)
        extra = d.get("extra") or {}
        for k, v in list(extra.items()):
            if isinstance(v, int) and v > 0xFFFF:
                extra[k] = hex(v)
        return d

    def save(self, path: str) -> None:
        with open(path, "w", encoding="utf-8") as f:
            json.dump(self.to_json(), f, indent=2)

    @classmethod
    def from_json(cls, d: dict) -> "Layout":
        known = {f.name for f in cls.__dataclass_fields__.values()}  # type: ignore
        kw: dict[str, Any] = {}
        extra = dict(d.get("extra") or {})
        for k, v in d.items():
            if k in ("extra",):
                continue
            if isinstance(v, str) and v.startswith("0x"):
                v = int(v, 16)
            if k in known:
                kw[k] = v
            else:
                extra[k] = v
        lay = cls(**kw)
        lay.extra = extra
        return lay

    @classmethod
    def load(cls, path: str) -> "Layout":
        with open(path, encoding="utf-8") as f:
            return cls.from_json(json.load(f))
