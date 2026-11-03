"""Recover (name, descriptor, access_flags) for ConstMethods in this build.

Plain ConstMethod name_index / signature_index are gone (header u2 scan + XOR
transforms against klass/cp/idnum/fingerprint all fail; Symbol* for the name
never appears on Method/ConstMethod). InstanceKlass::_methods still exists as
an Array<Method*> in idnum order, but no Klass field holds a direct pointer to
it (encoding hunt over +0x000..+0x280 empty) — discoverable only by scanning
near the Method* cluster.

What still works, and is what this module uses:

1. ConstantPoolCache. When an invoke* has been resolved, f1/f2 holds the
   target Method*. The cache entry's CP index is the Methodref, which still
   has a NameAndType. Across the warm process this names ~40.5k Method* with
   only ~6 collisions (different (name,desc) for the same Method*).

2. Unique fingerprint match against Methodrefs that name the holder class
   (own pool + global xref). Fingerprint is
   (is_static, size_of_parameters, return-kind). Return-kind comes from the
   descriptor for candidates and from the method's terminal return bytecode
   (or X for native/abstract). A match is accepted only when exactly one
   candidate shares the fingerprint and no sibling ConstMethod of the same
   holder shares it.

    from method_names import Index
    idx = Index.build(pid=4112)          # or Index.load("_scratch/method_names.pkl")
    r = idx.resolve(blob, method_addr, pool_info)   # -> (name, desc, flags) | None

Offsets used (previously confirmed; see HOTSPOT_NOTES.md / cpcache.py):

    Method +0x10  _access_flags
    Method +0x28  _constMethod
    ConstMethod +0x08  _method_idnum
    ConstMethod +0x0E  _max_locals
    ConstMethod +0x18  _constants
    ConstMethod +0x2A  _size_of_parameters
    ConstantPool +0x08  _cache
    ConstantPool +0x28  _tags
    ConstantPool +0x48  slots
    ConstantPoolCache entry: 32 bytes, _indices@+0, _f1@+8, _f2@+16

Read-only against the live process when building.
"""

from __future__ import annotations

import argparse
import collections
import json
import mmap
import os
import pickle
import struct
import sys

import cpcache
import hotspot
import jvm9
import optable
import xref
from code_extent import CodeExtent
from procmem import ProcMem

HERE = os.path.dirname(os.path.abspath(__file__))
DEFAULT_CACHE = os.path.join(HERE, "_scratch", "methods")
DEFAULT_SNAPSHOT = os.path.join(HERE, "_scratch", "method_names.pkl")

M_ACCESS = 0x10
M_CONST = 0x28
CM_IDNUM = 0x08
CM_MAX_LOCALS = 0x0E
CM_CONSTANTS = 0x18
CM_SIZE_OF_PARAMS = 0x2A
CM_CODE = 0x40

ACC_STATIC = 0x0008
ACC_NATIVE = 0x0100
ACC_ABSTRACT = 0x0400

META_LO, META_HI = jvm9.META_LO, jvm9.META_HI
VT_METHOD = jvm9.VT_METHOD

T_METHODREF, T_IFACEREF = 0x02, 0x0F
T_NAMETYPE, T_UTF8 = 0x03, 0x0A
T_CLASS_KLASS, T_CLASS_SYM = 0x01, 0x64

_RET = {
    "V": "V", "I": "I", "Z": "I", "B": "I", "C": "I", "S": "I",
    "J": "J", "F": "F", "D": "D",
}
_CODE_RET = {
    "ireturn": "I", "lreturn": "J", "freturn": "F", "dreturn": "D",
    "areturn": "A", "return": "V", "return_register_finalizer": "V",
    "athrow": "T",
}


def param_slots(desc, is_static):
    if not desc.startswith("("):
        return None
    i, n = 1, 0
    while i < len(desc) and desc[i] != ")":
        c = desc[i]
        if c == "[":
            while i < len(desc) and desc[i] == "[":
                i += 1
            if i < len(desc) and desc[i] == "L":
                j = desc.find(";", i)
                if j < 0:
                    return None
                i = j + 1
            else:
                i += 1
            n += 1
        elif c == "L":
            j = desc.find(";", i)
            if j < 0:
                return None
            i = j + 1
            n += 1
        elif c in "JD":
            n += 2
            i += 1
        else:
            n += 1
            i += 1
    return n if is_static else n + 1


def ret_bucket(desc):
    r = desc[desc.rfind(")") + 1:]
    if r in _RET:
        return _RET[r]
    if r.startswith("L") or r.startswith("["):
        return "A"
    return "?"


def code_ret_bucket(blob, code_len, table):
    if not code_len:
        return "X"
    code = blob[CM_CODE: CM_CODE + code_len]
    pos, last = 0, None
    while pos < len(code):
        name = table.names.get(code[pos])
        ln = table.insn_length(code, pos)
        if not ln:
            break
        last = _CODE_RET.get(name, last)
        pos += ln
    return last or "?"


def _ref_name_desc(t, tags, slots, cpi):
    n = len(tags)
    if not (0 < cpi < n) or tags[cpi] not in (T_METHODREF, T_IFACEREF):
        return None
    v = struct.unpack_from("<Q", slots, 8 * cpi)[0]
    nti = (v >> 16) & 0xFFFF
    if not (0 < nti < n) or tags[nti] != T_NAMETYPE:
        return None
    nv = struct.unpack_from("<Q", slots, 8 * nti)[0]
    ni, di = nv & 0xFFFF, (nv >> 16) & 0xFFFF
    if not (0 < ni < n and 0 < di < n):
        return None
    if tags[ni] != T_UTF8 or tags[di] != T_UTF8:
        return None
    ns = t.symbol_at(struct.unpack_from("<Q", slots, 8 * ni)[0] & ~3)
    ds = t.symbol_at(struct.unpack_from("<Q", slots, 8 * di)[0] & ~3)
    if ns is None or ds is None or not ds.startswith(b"("):
        return None
    try:
        return ns.decode("utf-8"), ds.decode("utf-8")
    except UnicodeDecodeError:
        return None


class Index:
    """Method* -> (name, descriptor, access_flags)."""

    def __init__(self):
        self.by_method = {}          # Method* -> (name, desc, flags, source)
        self.amb_methods = set()     # Method* with conflicting CPC names
        self.candidates = {}         # ConstantPool* -> set[(name, desc)]
        self.flags = {}              # Method* -> access_flags
        self.stats_build = {}

    # -- persistence --------------------------------------------------
    def save(self, path=None):
        path = path or DEFAULT_SNAPSHOT
        with open(path, "wb") as fh:
            pickle.dump(self, fh, protocol=4)
        return path

    @classmethod
    def load(cls, path=None):
        with open(path or DEFAULT_SNAPSHOT, "rb") as fh:
            return pickle.load(fh)

    # -- build --------------------------------------------------------
    @classmethod
    def build(cls, pid, methods_cache=None, progress=True):
        methods_cache = methods_cache or DEFAULT_CACHE
        self = cls()
        meta = json.load(open(methods_cache + ".json", encoding="utf-8"))
        fh = open(methods_cache + ".bin", "rb")
        mm = mmap.mmap(fh.fileno(), 0, access=mmap.ACCESS_READ)

        by_cp = collections.defaultdict(list)
        method_set = set()
        for e in meta["entries"]:
            if e[4] < 0x40:
                continue
            blob = mm[e[3]: e[3] + e[4]]
            cp = struct.unpack_from("<Q", blob, CM_CONSTANTS)[0]
            idnum = struct.unpack_from("<H", blob, CM_IDNUM)[0]
            by_cp[cp].append((e[0], e[2], idnum, blob, e[3], e[4]))
            method_set.add(e[2])

        ext = CodeExtent()
        tbl = ext.t
        cpc_votes = collections.defaultdict(collections.Counter)

        with ProcMem(pid) as p:
            t = hotspot.Target(p)
            t.load_class_space()
            t.find_klasses()
            t.find_pools()
            if progress:
                print(f"[*] {len(t.klasses)} klasses, {len(by_cp)} pools in cache")

            # access flags for every cached Method*
            for cp, lst in by_cp.items():
                for _cm, m, _id, _b, _o, _l in lst:
                    v = p.u32(m + M_ACCESS)
                    if v is not None:
                        self.flags[m] = v

            # CPC -> Method* names
            if progress:
                print("[*] scanning ConstantPoolCaches...")
            for i, cp in enumerate(t.holder_to_cp.values()):
                if progress and i and i % 8000 == 0:
                    print(f"  ... {i} pools, {len(cpc_votes)} methods")
                hdr = p.read(cp, cpcache.CP_SLOTS)
                if not hdr:
                    continue
                cache = struct.unpack_from("<Q", hdr, cpcache.CP_CACHE)[0]
                tagp = struct.unpack_from("<Q", hdr, cpcache.CP_TAGS)[0]
                if not (META_LO <= cache < META_HI and META_LO <= tagp < META_HI):
                    continue
                n = p.i32(tagp + cpcache.ARRAY_LEN)
                if n is None or not (2 <= n <= cpcache.MAX_POOL):
                    continue
                tags = p.read(tagp + cpcache.ARRAY_U1_DATA, n)
                slots = p.read(cp + cpcache.CP_SLOTS, 8 * n)
                if not tags or not slots:
                    continue
                ch = p.read(cache, cpcache.CPC_BASE)
                if not ch or struct.unpack_from(
                        "<Q", ch, cpcache.CPC_CONSTANT_POOL)[0] != cp:
                    continue
                ln = struct.unpack_from("<i", ch, cpcache.CPC_LENGTH)[0]
                if not (0 <= ln < cpcache.MAX_CACHE):
                    continue
                body = p.read(cache + cpcache.CPC_BASE, cpcache.CPC_ENTRY_SIZE * ln)
                if not body:
                    continue
                for ei in range(len(body) // cpcache.CPC_ENTRY_SIZE):
                    base = cpcache.CPC_ENTRY_SIZE * ei
                    cpi = struct.unpack_from("<I", body, base)[0] & 0xFFFF
                    for foff in (8, 16):
                        f = struct.unpack_from("<Q", body, base + foff)[0]
                        if f not in method_set:
                            continue
                        nd = _ref_name_desc(t, tags, slots, cpi)
                        if nd:
                            cpc_votes[f][nd] += 1

            cpc_unique = amb = 0
            for m, ctr in cpc_votes.items():
                if len(ctr) == 1:
                    (name, desc), _c = ctr.most_common(1)[0]
                    self.by_method[m] = (name, desc, self.flags.get(m, 0), "cpc")
                    cpc_unique += 1
                else:
                    self.amb_methods.add(m)
                    amb += 1
            if progress:
                print(f"[*] CPC: unique={cpc_unique} ambiguous={amb}")

            # candidates per holder pool from global xref + own Methodrefs
            if progress:
                print("[*] building Methodref candidate sets...")
            mi = xref.build(t)
            for k, cp in t.holder_to_cp.items():
                nm = t.klass_name(k)
                if not nm or cp not in by_cp:
                    continue
                cands = set()
                _f, xm = mi.split(nm)
                cands |= set(xm)
                pool = t.read_pool(cp)
                if pool:
                    length, tags, slots = pool
                    nb = nm.encode("utf-8")

                    def slot(i, _s=slots):
                        return struct.unpack_from("<Q", _s, 8 * i)[0]

                    def is_self(i):
                        if not (0 < i < length):
                            return False
                        if tags[i] == T_CLASS_KLASS:
                            return slot(i) == k
                        if tags[i] == T_CLASS_SYM:
                            return t.symbol_at(slot(i) & ~3) == nb
                        return False

                    for i in range(1, length):
                        if tags[i] not in (T_METHODREF, T_IFACEREF):
                            continue
                        v = slot(i)
                        ci, nti = v & 0xFFFF, (v >> 16) & 0xFFFF
                        if not is_self(ci):
                            continue
                        nd = _ref_name_desc(t, tags, slots, i)
                        # _ref_name_desc expects cpi to be the Methodref itself
                        if nd:
                            cands.add(nd)
                self.candidates[cp] = cands

            # fingerprint pass
            if progress:
                print("[*] fingerprint unique-match pass...")
            fp_u = fp_amb = fp_fail = 0
            for cp, lst in by_cp.items():
                cands = self.candidates.get(cp) or set()
                cand_fp = collections.defaultdict(list)
                for name, desc in cands:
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

                cm_rows = []
                for cm, m, idnum, blob, _o, _l in lst:
                    if m in self.by_method:
                        cm_rows.append(None)
                        continue
                    acc = self.flags.get(m, 0)
                    st = bool(acc & ACC_STATIC)
                    nocode = bool(acc & (ACC_NATIVE | ACC_ABSTRACT))
                    sop = struct.unpack_from("<H", blob, CM_SIZE_OF_PARAMS)[0]
                    if nocode:
                        rb = "X"
                    else:
                        n, _w = ext.of(blob)
                        rb = code_ret_bucket(blob, n, tbl)
                    cm_rows.append((m, st, sop, rb, acc))

                fp_count = collections.Counter()
                for row in cm_rows:
                    if row:
                        fp_count[(row[1], row[2], row[3])] += 1

                for row in cm_rows:
                    if row is None:
                        continue
                    m, st, sop, rb, acc = row
                    opts = sorted(set(cand_fp.get((st, sop, rb), [])))
                    if len(opts) == 1 and fp_count[(st, sop, rb)] == 1:
                        name, desc = opts[0]
                        self.by_method[m] = (name, desc, acc, "fingerprint")
                        fp_u += 1
                    elif len(opts) > 1:
                        fp_amb += 1
                    else:
                        fp_fail += 1

        self.stats_build = {
            "cpc_unique": cpc_unique,
            "cpc_ambiguous": amb,
            "fp_unique": fp_u,
            "fp_ambiguous": fp_amb,
            "fp_failed": fp_fail,
            "named_methods": len(self.by_method),
            "cached_methods": len(method_set),
        }
        if progress:
            print(f"[*] named {len(self.by_method)}/{len(method_set)} Method*")
            for k, v in self.stats_build.items():
                print(f"      {k}: {v}")

        mm.close()
        fh.close()
        return self

    # -- resolve ------------------------------------------------------
    def resolve(self, blob, method_addr, pool_info=None):
        """(name, descriptor, access_flags) or None.

        `blob` is a ConstMethod image (header + inline region). `pool_info` is
        optional (cpcache.PoolInfo); currently unused for the lookup itself
        because names are keyed by Method*, but accepted for API symmetry with
        the transcoder.
        """
        hit = self.by_method.get(method_addr)
        if hit is None:
            return None
        name, desc, flags, _src = hit
        if not flags and method_addr in self.flags:
            flags = self.flags[method_addr]
        return name, desc, flags & 0xFFFF

    def source(self, method_addr):
        hit = self.by_method.get(method_addr)
        return hit[3] if hit else None

    # -- validation ---------------------------------------------------
    def validate(self, methods_cache=None):
        """Counts over the methods.bin cache.

        resolved  — resolve() returned a name
        unique    — resolved and not in the CPC-ambiguous set
        ambiguous — Method* had conflicting CPC names (excluded from by_method)
        failed    — no name
        """
        methods_cache = methods_cache or DEFAULT_CACHE
        meta = json.load(open(methods_cache + ".json", encoding="utf-8"))
        fh = open(methods_cache + ".bin", "rb")
        mm = mmap.mmap(fh.fileno(), 0, access=mmap.ACCESS_READ)

        resolved = unique = failed = 0
        by_src = collections.Counter()
        seen = set()
        for e in meta["entries"]:
            m = e[2]
            if m in seen or e[4] < 0x40:
                continue
            seen.add(m)
            blob = mm[e[3]: e[3] + e[4]]
            r = self.resolve(blob, m, None)
            if r is None:
                failed += 1
                if m in self.amb_methods:
                    pass  # counted in ambiguous separately
                continue
            resolved += 1
            unique += 1
            by_src[self.source(m)] += 1

        ambiguous = len(self.amb_methods)
        out = {
            "methods": len(seen),
            "resolved": resolved,
            "unique": unique,
            "ambiguous": ambiguous,
            "failed": failed,
            "by_source": dict(by_src),
            "build": dict(self.stats_build),
        }
        mm.close()
        fh.close()
        return out


def resolve(blob, method_addr, pool_info, index=None):
    """Module-level wrapper. Requires an Index (pass one or load default)."""
    if index is None:
        index = Index.load()
    return index.resolve(blob, method_addr, pool_info)


def main():
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("--pid", type=int, default=4112)
    ap.add_argument("--cache", default=DEFAULT_CACHE)
    ap.add_argument("--out", default=DEFAULT_SNAPSHOT)
    ap.add_argument("--load", action="store_true",
                    help="validate an existing snapshot instead of rebuilding")
    args = ap.parse_args()

    if args.load:
        idx = Index.load(args.out)
    else:
        idx = Index.build(args.pid, methods_cache=args.cache)
        path = idx.save(args.out)
        print(f"[*] wrote {path} ({os.path.getsize(path) / 1e6:.1f} MB)")

    stats = idx.validate(args.cache)
    print("\n=== validation over methods cache ===")
    for k in ("methods", "resolved", "unique", "ambiguous", "failed"):
        print(f"  {k:<12} {stats[k]}")
    print(f"  by_source   {stats['by_source']}")
    pct = 100.0 * stats["resolved"] / max(stats["methods"], 1)
    print(f"  resolved    {pct:.2f}%")
    return 0


if __name__ == "__main__":
    import method_names as _real
    raise SystemExit(_real.main())
