"""Prepare real Code attributes for ClassBuilder from the methods cache.

Each ConstMethod is extent-resolved, transcoded to stock bytecode, and named
via method_names.Index (or `m$<idnum>` when unresolved). Exception-table PCs
are remapped through the transcoder's old→new offset map. New Integer/Long
constants required by arithmetic expansions are returned for the pool builder
to append.
"""

from __future__ import annotations

import struct

import descriptor_inference
import optable
import side_tables
import transcode
from code_extent import CodeExtent

M_ACC = 0x10
CM_IDNUM = 0x08
CM_SOP = 0x2A
CM_MAX_LOCALS = 0x0E
CM_MAX_STACK = 0x12
CM_CONSTANTS = 0x18

ACC_PUBLIC = 0x0001
ACC_STATIC = 0x0008
ACC_NATIVE = 0x0100
ACC_ABSTRACT = 0x0400
ACC_MASK = 0xFFFF & ~(0x0020)  # drop ACC_SUPER if it ever leaks

RET = {
    "return": "V", "ireturn": "I", "lreturn": "J",
    "freturn": "F", "dreturn": "D", "areturn": "Ljava/lang/Object;",
}


def _ret_name(ext, code, n, table):
    pos = last = 0
    while pos < n:
        last = code[pos]
        L = ext._step(code, pos)
        if not L:
            return None
        pos += L
    ent = table.get(str(last)) or table.get(last)
    if not ent:
        return None
    return ent.get("java_code") or ent.get("name")


def _infer_desc(static, sop, ret_name, code=None):
    ret = RET.get(ret_name or "return", "V")
    slots = max(0, sop - (0 if static else 1))
    return descriptor_inference.infer_descriptor(static, slots, ret, code)


def _remap_exc(exc, mapping):
    out = []
    for s, e, h, c in exc:
        ms, me, mh = mapping.get(s), mapping.get(e), mapping.get(h)
        if ms is None or me is None or mh is None:
            continue
        if not (ms < me):
            continue
        out.append((ms, me, mh, c))
    return out


class MethodBodies:
    """Per-class list of methods ready for ClassBuilder."""

    def __init__(self):
        # (name, desc) -> dict(acc, max_stack, max_locals, code, exc)
        self.by_key = {}
        self.order = []          # stable emission order
        self.new_constants = []  # [("int"|"long", value), ...] unique
        self.stats = {
            "named": 0, "synthetic": 0, "native_abstract": 0,
            "transcoded": 0, "failed": 0,
        }

    def add_constants(self, wanted):
        seen = {(k, v) for k, v in self.new_constants}
        for item in wanted:
            if item not in seen:
                seen.add(item)
                self.new_constants.append(item)


def prepare(ents, mm, proc, name_index, pools, const_base=1,
            ext=None, tc=None, table=None):
    """Build MethodBodies for one class's ConstMethod entries.

    `ents` are methods.json rows `[cm, k, m, off, len]` sharing one CP.
    `const_base` must be the next free CP index in the class file being
    built — Integer/Long constants for arithmetic expansions are allocated
    from there, so the builder has to append them at that same base.
    """
    import json
    if ext is None:
        ext = CodeExtent()
    if tc is None:
        tc = transcode.Transcoder()
    if table is None:
        table = json.load(open("opcode_table.json", encoding="utf-8"))["opcodes"]

    out = MethodBodies()
    if not ents:
        return out
    blob0 = mm[ents[0][3]: ents[0][3] + ents[0][4]]
    cp = struct.unpack_from("<Q", blob0, CM_CONSTANTS)[0]
    pool = pools.get(cp) if pools else None
    # One collector for the whole class so ldc indices stay consistent.
    consts = transcode.ConstCollector(base=const_base)

    for e in sorted(ents, key=lambda r: struct.unpack_from(
            "<H", mm[r[3]:r[3] + r[4]], CM_IDNUM)[0]):
        blob = mm[e[3]: e[3] + e[4]]
        if len(blob) < 0x40:
            continue
        idnum = struct.unpack_from("<H", blob, CM_IDNUM)[0]
        mh = proc.read_partial(e[2], 0x20)
        acc = (struct.unpack_from("<I", mh, M_ACC)[0] & 0xFFFF) if len(mh) >= 0x14 else ACC_PUBLIC
        resolved = name_index.resolve(blob, e[2], pool) if name_index else None
        if resolved:
            mname, mdesc, racc = resolved
            acc = racc or acc
            out.stats["named"] += 1
        else:
            mname, mdesc = f"m${idnum}", None
            out.stats["synthetic"] += 1

        if acc & (ACC_NATIVE | ACC_ABSTRACT):
            if mdesc is None:
                mdesc = "()V"
            key = (mname, mdesc)
            if key not in out.by_key:
                out.by_key[key] = {
                    "acc": acc, "max_stack": 0, "max_locals": 0,
                    "code": None, "exc": [],
                }
                out.order.append(key)
            out.stats["native_abstract"] += 1
            continue

        try:
            n, _why = side_tables.code_length_for(blob, ext)
        except Exception:
            n, _why = ext.of(blob)
        if not n:
            out.stats["failed"] += 1
            continue
        try:
            side = side_tables.parse_side_tables(blob, n)
        except Exception:
            side = {"exception_table": []}

        try:
            res = tc.method(blob, n, pool, consts=consts)
        except Exception:
            out.stats["failed"] += 1
            continue

        sop = struct.unpack_from("<H", blob, CM_SOP)[0]
        static = bool(acc & ACC_STATIC)
        if mdesc is None:
            code, _ = optable.const_method_region(blob)
            mdesc = _infer_desc(
                static, sop, _ret_name(ext, code, n, table), res.code)
        elif descriptor_inference.has_parameter_conflict(static, mdesc,
                                                         res.code):
            # Fingerprint recovery can choose a same-slot-count overload whose
            # parameter categories do not match the actual local loads.  Keep
            # its useful return type/name, but recover the parameter layout.
            close = mdesc.find(")")
            ret = mdesc[close + 1:] if close >= 0 else "V"
            slots = max(0, sop - (0 if static else 1))
            mdesc = descriptor_inference.infer_descriptor(
                static, slots, ret, res.code)
            out.stats["named_descriptor_repaired"] = (
                out.stats.get("named_descriptor_repaired", 0) + 1)

        max_stack = struct.unpack_from("<H", blob, CM_MAX_STACK)[0] + (
            res.extra_stack or 0)
        max_locals = struct.unpack_from("<H", blob, CM_MAX_LOCALS)[0]
        if max_locals < sop:
            max_locals = sop

        key = (mname, mdesc)
        if key in out.by_key and out.by_key[key]["code"] is not None:
            continue
        if key not in out.by_key:
            out.order.append(key)
        out.by_key[key] = {
            "acc": acc | ACC_PUBLIC,
            "max_stack": max_stack,
            "max_locals": max_locals,
            "code": res.code,
            "exc": _remap_exc(side.get("exception_table", []), res.map),
        }
        out.stats["transcoded"] += 1

    out.new_constants = list(consts.wanted)
    return out
