"""Find the field table by its contents rather than by its slot.

For a class whose fields are known, the constant-pool indices of the field
names and descriptors are known too, so the FieldInfo array can be found by
searching metaspace for those indices 6 u2 apart. Once the array is located,
the InstanceKlass slot that points at it is identified by comparing addresses,
which also exposes the case where that slot is stored obfuscated.

    python probe_fieldtable.py --klass java/lang/Boolean

Read-only.
"""

from __future__ import annotations

import argparse
import struct
import sys

import probe_decode
import probe_snapshot
from procmem import ProcMem

META_LO, META_HI = 0x10000000000, 0x200000000000
FIELD_SLOTS = 6

WANT = {
    "java/lang/Boolean": ["value", "TRUE", "FALSE", "TYPE", "serialVersionUID"],
    "java/lang/Integer": ["value", "MIN_VALUE", "MAX_VALUE", "TYPE", "digits"],
    "java/lang/String": ["value", "coder", "hash", "CASE_INSENSITIVE_ORDER"],
    "java/lang/Thread": ["name", "priority", "daemon", "tid", "threadStatus"],
}


def klass_of(snap, name):
    for k, nm in snap["names"].items():
        if nm == name:
            return k
    return None


def pool_index_of(sr, pool, want):
    """string -> every CP index whose Utf8 equals it."""
    out = {}
    length, tags, _slots = pool
    for i in range(1, length):
        if tags[i] != 0x0A:
            continue
        s = sr.utf8_at(pool, i)
        if s in want:
            out.setdefault(s, []).append(i)
    return out


def dump_slots(p, snap, klass, width=0x1D0):
    raw = snap["ik_raw"][klass]
    print(f"[*] InstanceKlass 0x{klass:X} metaspace-pointer slots:")
    for off in range(0, min(width, len(raw) - 8), 8):
        ptr = struct.unpack_from("<Q", raw, off)[0]
        if not ptr:
            continue
        tag = ""
        if META_LO <= ptr < META_HI and ptr % 8 == 0:
            head = p.read(ptr, 4 + 48)
            if head:
                n = struct.unpack_from("<i", head, 0)[0]
                u2 = struct.unpack_from("<24H", head, 4)
                tag = (f"len={n:<6} u2=" +
                       " ".join(f"{v:04X}" for v in u2[:18]))
        else:
            tag = f"raw=0x{ptr:X}"
        print(f"    +0x{off:03X} -> 0x{ptr:012X}  {tag}")


def search_metaspace(p, idx_sets, limit=64):
    """Scan metaspace for a u2 record array holding the wanted indices."""
    needles = []
    for name, idxs in idx_sets.items():
        for i in idxs:
            needles.append((name, i, struct.pack("<H", i)))
    if not needles:
        return []
    hits = []
    for base, size, _prot, _typ in p.regions(META_LO, META_HI):
        if size > 256 * 1024 * 1024:
            continue
        off = 0
        while off < size and len(hits) < limit:
            n = min(32 * 1024 * 1024, size - off)
            d = p.read_partial(base + off, n)
            if not d:
                break
            first = needles[0]
            s = 0
            while len(hits) < limit:
                i = d.find(first[2], s)
                if i < 0:
                    break
                s = i + 2
                if i % 2:
                    continue
                # A FieldInfo name_index sits at record slot 1, so the record
                # starts one u2 earlier; check a couple of records around it.
                for rec_start in (i - 2, i - 2 - 12, i - 2 + 12):
                    if rec_start < 4:
                        continue
                    window = d[rec_start - 4:rec_start + 12 * 8]
                    if len(window) < 16:
                        continue
                    got = set()
                    vals = struct.unpack_from(
                        f"<{(len(window) - 4) // 2}H", window, 4)
                    for r in range(0, len(vals) - 5, FIELD_SLOTS):
                        for nm, ix, _pk in needles:
                            if vals[r + 1] == ix:
                                got.add(nm)
                    if len(got) >= 2:
                        hits.append((base + off + rec_start - 4, sorted(got)))
                        break
            off += n
    return hits


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--snap", default=probe_snapshot.SNAP)
    ap.add_argument("--klass", default="java/lang/Boolean")
    ap.add_argument("--scan", action="store_true")
    args = ap.parse_args()
    snap = probe_snapshot.load(args.snap)
    k = klass_of(snap, args.klass)
    if not k:
        print(f"!! {args.klass} not loaded")
        return 3
    with ProcMem(snap["pid"]) as p:
        sr = probe_decode.SymReader(p, snap["symcache"])
        cp = snap["holder_to_cp"][k]
        pool = snap["pools"][cp]
        want = WANT.get(args.klass, [])
        idxs = pool_index_of(sr, pool, set(want))
        print(f"[*] {args.klass}: pool length {pool[0]}")
        print(f"[*] field-name Utf8 indices: {idxs}")
        dump_slots(p, snap, k)
        if args.scan:
            hits = search_metaspace(p, idxs)
            print(f"[*] metaspace records holding those indices: {len(hits)}")
            for a, got in hits[:20]:
                print(f"    0x{a:012X} {got}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
