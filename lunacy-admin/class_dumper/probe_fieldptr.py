"""Find how InstanceKlass points at its field table in this build.

The table's shape is now known (see fields.py): an Array<u2> of 13-u2 records
with initval_index, low_packed_offset, name_index, access_flags and
signature_index at record slots 1..5, plus one trailing u2 per field that has a
generic signature.

No InstanceKlass slot holds the address in plain form, so the table is located
here by validating candidate addresses against the owner's own constant pool,
and the resulting (klass, table) pairs are then used to test every slot for a
reversible encoding of the pointer.

    python probe_fieldptr.py

Read-only.
"""

from __future__ import annotations

import argparse
import collections
import struct
import sys

import fields
import probe_decode
import probe_snapshot
from procmem import ProcMem

META_LO, META_HI = 0x10000000000, 0x200000000000


def candidate_addresses(snap, klass, span=0x800):
    """Addresses worth testing: near every metaspace pointer the klass holds."""
    raw = snap["ik_raw"][klass]
    seeds = set()
    for off in range(0, len(raw) - 8, 8):
        v = struct.unpack_from("<Q", raw, off)[0]
        if v and v % 8 == 0 and META_LO <= v < META_HI:
            seeds.add(v)
    out = []
    for s in sorted(seeds):
        for d in range(-span, span + 1, 8):
            out.append(s + d)
    return out


def locate(p, pool, addrs, min_fields=2):
    """First candidate that parses as this pool's field table."""
    best = None
    for a in addrs:
        got = fields.read_table(p, a, pool)
        if not got:
            continue
        if len(got) < min_fields:
            continue
        if best is None or len(got) > len(best[1]):
            best = (a, got)
    return best


MASK64 = 0xFFFFFFFFFFFFFFFF


def correlate(snap, pairs):
    """Test every InstanceKlass slot for a reversible encoding of the pointer."""
    print(f"[*] correlating {len(pairs)} (klass, table) pairs against slots:")
    width = min(len(snap["ik_raw"][k]) for k, _a, _f in pairs)
    n = len(pairs)
    hits = []
    for off in range(0, width - 8, 8):
        obs = []
        for k, a, _f in pairs:
            v = struct.unpack_from("<Q", snap["ik_raw"][k], off)[0]
            obs.append((v, k, a))
        if all(v == a for v, _k, a in obs):
            hits.append((n, off, "plain pointer", 0))
            continue
        for label, fn in (
            ("xor const", lambda v, k, a: v ^ a),
            ("sub const", lambda v, k, a: (v - a) & MASK64),
            ("xor klass then const", lambda v, k, a: v ^ k ^ a),
            ("sub klass then const", lambda v, k, a: (v - k - a) & MASK64),
        ):
            c = collections.Counter(fn(v, k, a) for v, k, a in obs)
            best, cnt = c.most_common(1)[0]
            if cnt >= max(3, n // 2):
                hits.append((cnt, off, label, best))
                break
    for cnt, off, label, c in sorted(hits, reverse=True)[:12]:
        print(f"    +0x{off:03X}  {label} 0x{c:016X}  ({cnt}/{n})")
    if not hits:
        print("    no slot encodes the pointer by any tested reversible form")
    return hits


def ror64(v, r):
    r &= 63
    if not r:
        return v
    return ((v >> r) | (v << (64 - r))) & MASK64


def rotational(snap, pairs):
    """Try slot = rol64(table, r) ^ c and slot = rol64(table ^ c, r)."""
    print("[*] testing rotate-then-xor encodings of the pointer:")
    width = min(len(snap["ik_raw"][k]) for k, _a, _f in pairs)
    n = len(pairs)
    best = []
    for off in range(0, width - 8, 8):
        obs = [(struct.unpack_from("<Q", snap["ik_raw"][k], off)[0], a)
               for k, a, _f in pairs]
        if any(v == 0 for v, _a in obs):
            continue
        for r in range(64):
            c = collections.Counter(ror64(v, r) ^ a for v, a in obs)
            k_, cnt = c.most_common(1)[0]
            if cnt >= max(4, n // 2):
                best.append((cnt, off, r, k_))
    for cnt, off, r, c in sorted(best, reverse=True)[:8]:
        print(f"    +0x{off:03X}  ror64(slot,{r}) ^ 0x{c:016X}  ({cnt}/{n})")
    if not best:
        print("    none")


def cp_anchor(snap, pairs):
    """How far is the table from the owner's ConstantPool?"""
    print("[*] table address relative to the owner's ConstantPool:")
    deltas = []
    for k, a, _f in pairs:
        cp = snap["holder_to_cp"].get(k)
        if cp:
            deltas.append(a - cp)
    if not deltas:
        return
    deltas.sort()
    inside = [d for d in deltas if abs(d) <= 0x10000]
    print(f"    n={len(deltas)} min={min(deltas):+#x} max={max(deltas):+#x} "
          f"median={deltas[len(deltas) // 2]:+#x}")
    print(f"    within +-64K of the pool: {len(inside)}/{len(deltas)}")
    print(f"    sample: {[hex(d) for d in deltas[:12]]}")


def seed_deltas(snap, pairs):
    """Is the table at a fixed distance from another array the klass points to?"""
    print("[*] distance from each InstanceKlass metaspace slot to the table:")
    tally = collections.Counter()
    for k, a, _f in pairs:
        raw = snap["ik_raw"][k]
        for off in range(0, len(raw) - 8, 8):
            v = struct.unpack_from("<Q", raw, off)[0]
            if v and v % 8 == 0 and META_LO <= v < META_HI:
                tally[(off, a - v)] += 1
    for (off, d), c in tally.most_common(14):
        print(f"    +0x{off:03X}  delta {d:+#x}  {c}/{len(pairs)}")
    return tally


def offsets_from_table(snap, pairs, n=8):
    """Print decoded tables so the result can be eyeballed."""
    for k, a, got in pairs[:n]:
        print(f"[*] {snap['names'].get(k)} table 0x{a:012X} "
              f"({len(got)} fields, klass+? )")
        for f in got:
            print(f"      acc=0x{f.access:04X} off={f.offset:<6} "
                  f"{f.name}:{f.descriptor}")


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--snap", default=probe_snapshot.SNAP)
    ap.add_argument("--sample", type=int, default=40)
    args = ap.parse_args()
    snap = probe_snapshot.load(args.snap)
    with ProcMem(snap["pid"]) as p:
        sr = probe_decode.SymReader(p, snap["symcache"])
        fields.bind_symbols(sr)
        pairs = []
        tried = 0
        for k in snap["klasses"]:
            if len(pairs) >= args.sample:
                break
            cp = snap["holder_to_cp"].get(k)
            pool = snap["pools"].get(cp)
            if not pool or k not in snap["ik_raw"]:
                continue
            tried += 1
            got = locate(p, pool, candidate_addresses(snap, k))
            if got:
                pairs.append((k, got[0], got[1]))
        print(f"[*] located a field table for {len(pairs)}/{tried} klasses tried")
        offsets_from_table(snap, pairs, 2)
        if pairs:
            correlate(snap, pairs)
            rotational(snap, pairs)
            cp_anchor(snap, pairs)
            seed_deltas(snap, pairs)
    return 0


if __name__ == "__main__":
    sys.exit(main())
