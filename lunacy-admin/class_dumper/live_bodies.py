"""Build MethodBodies from live (Method*, ConstMethod*, blob) tuples."""

from __future__ import annotations

import collections
import json
import os
import struct

import descriptor_inference
import optable
import side_tables
import transcode
from bodies import (
    ACC_ABSTRACT,
    ACC_NATIVE,
    ACC_PUBLIC,
    ACC_STATIC,
    ACC_MASK,
    CM_IDNUM,
    CM_MAX_LOCALS,
    CM_MAX_STACK,
    CM_SOP,
    M_ACC,
    MethodBodies,
    _infer_desc,
    _remap_exc,
    _ret_name,
)
from code_extent import CodeExtent
from method_names import (
    ACC_ABSTRACT as MN_ABSTRACT,
    ACC_NATIVE as MN_NATIVE,
    ACC_STATIC as MN_STATIC,
    CM_SIZE_OF_PARAMS,
    M_ACCESS,
    code_ret_bucket,
    param_slots,
    ret_bucket,
)

HERE = os.path.dirname(os.path.abspath(__file__))


def _fingerprint_map(entries, proc, candidates, ext):
    """Unique (static, param_slots, ret) match against candidate (name, desc)."""
    if not candidates or not entries:
        return {}
    cand_fp = collections.defaultdict(list)
    for name, desc in candidates:
        if name == "<clinit>":
            statics = (True,)
        elif name == "<init>":
            statics = (False,)
        else:
            statics = (True, False)
        for st in statics:
            ps = param_slots(desc, st)
            if ps is None:
                continue
            cand_fp[(st, ps, ret_bucket(desc))].append((name, desc))
    rows = []
    fp_count = collections.Counter()
    tbl = ext.t
    for m, cm, blob in entries:
        if len(blob) < 0x40:
            rows.append(None)
            continue
        acc = proc.u32(m + M_ACCESS) or 0
        st = bool(acc & MN_STATIC)
        nocode = bool(acc & (MN_NATIVE | MN_ABSTRACT))
        sop = struct.unpack_from("<H", blob, CM_SIZE_OF_PARAMS)[0]
        if nocode:
            rb = "X"
        else:
            n, _w = ext.of(blob)
            rb = code_ret_bucket(blob, n, tbl)
        key = (st, sop, rb)
        fp_count[key] += 1
        rows.append((m, key, acc))
    out = {}
    for row in rows:
        if not row:
            continue
        m, key, acc = row
        opts = sorted(set(cand_fp.get(key, [])))
        if len(opts) == 1 and fp_count[key] == 1:
            name, desc = opts[0]
            out[m] = (name, desc, acc & 0xFFFF)
    return out


# BasicType -> the return descriptor it stands for, for synthesising a
# descriptor when the real one is unavailable.
RESULT_DESC = {4: "Z", 5: "C", 6: "F", 7: "D", 8: "B", 9: "S", 10: "I",
               11: "J", 12: "Ljava/lang/Object;", 13: "[Ljava/lang/Object;",
               14: "V"}
CM_RESULT_TYPE = 0x10


def _synth_desc(blob, static, sop):
    """A well-formed descriptor with the right shape, when the real one is lost.

    Parameter slots and return type both come from ConstMethod, so the result is
    consistent with _size_of_parameters and _result_type even though the
    parameter types themselves are guesses.
    """
    ret = "V"
    if len(blob) >= CM_RESULT_TYPE + 2:
        ret = RESULT_DESC.get(
            struct.unpack_from("<H", blob, CM_RESULT_TYPE)[0], "V")
    return "(" + "I" * max(0, sop - (0 if static else 1)) + ")" + ret


def prepare_live(entries, proc, pool, const_base=1, ext=None, tc=None,
                 table=None, name_index=None, candidates=None):
    """`entries` is a list of (Method*, ConstMethod*, blob_bytes)."""
    if ext is None:
        ext = CodeExtent()
    if tc is None:
        tc = transcode.Transcoder()
    if table is None:
        path = os.path.join(HERE, "opcode_table.json")
        table = json.load(open(path, encoding="utf-8"))["opcodes"]

    out = MethodBodies()
    if not entries:
        return out
    consts = transcode.ConstCollector(base=const_base)
    fp_names = _fingerprint_map(entries, proc, candidates or set(), ext)

    def idnum_of(blob):
        if len(blob) < CM_IDNUM + 2:
            return 0
        return struct.unpack_from("<H", blob, CM_IDNUM)[0]

    for m, cm, blob in sorted(entries, key=lambda t: idnum_of(t[2])):
        if len(blob) < 0x40:
            continue
        idnum = idnum_of(blob)
        mh = proc.read_partial(m, 0x20)
        acc = (struct.unpack_from("<I", mh, M_ACC)[0] & 0xFFFF) if len(mh) >= 0x14 else ACC_PUBLIC
        resolved = name_index.resolve(blob, m, pool) if name_index else None
        if resolved is None and m in fp_names:
            resolved = fp_names[m]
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

        sop = struct.unpack_from("<H", blob, CM_SOP)[0]
        static = bool(acc & ACC_STATIC)

        def unbodied(_m=mname, _d=mdesc, _b=blob, _s=static, _sop=sop):
            """Declare the method with a stub body rather than losing it.

            A method whose extent or bytecode does not resolve is still a real
            member of the class; dropping it silently loses API surface that the
            rest of the dump keeps referring to. Leaving the key out of by_key
            makes the builder fall back to its stub body.
            """
            key = (_m, _d or _synth_desc(_b, _s, _sop))
            if key not in out.by_key and key not in out.order:
                out.order.append(key)
            out.stats["stubbed"] += 1

        try:
            n, _why = side_tables.code_length_for(blob, ext)
        except Exception:
            n, _why = ext.of(blob)
        if not n:
            out.stats["failed"] += 1
            unbodied()
            continue
        try:
            side = side_tables.parse_side_tables(blob, n)
        except Exception:
            side = {"exception_table": []}

        try:
            res = tc.method(blob, n, pool, consts=consts)
        except Exception:
            out.stats["failed"] += 1
            unbodied()
            continue
        if mdesc is None:
            code, _ = optable.const_method_region(blob)
            mdesc = _infer_desc(
                static, sop, _ret_name(ext, code, n, table), res.code)
        elif descriptor_inference.has_parameter_conflict(static, mdesc, res.code):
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
            # Method::_access_flags is authoritative now that names are real;
            # forcing ACC_PUBLIC on top of it produced "public private" pairs.
            "acc": acc,
            "max_stack": max_stack,
            "max_locals": max_locals,
            "code": res.code,
            "exc": _remap_exc(side.get("exception_table", []), res.map),
        }
        out.stats["transcoded"] += 1

    out.new_constants = list(consts.wanted)
    return out
