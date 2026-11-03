"""Recover the stored-key -> constant-pool-index map by global intersection.

ConstMethod +0x28 keys the method name and +0x14 the descriptor (Object shows
all three wait() overloads sharing +0x28 and all seven ()V methods sharing
+0x14). There are only ~2.8k distinct +0x28 values over 254k methods, which is
the right order for the set of distinct *name_index values* in the process, not
for a hash of ~100k distinct names.

If the encoding is one global bijection on u2, then for a key k the true index
must carry a Utf8 tag in *every* pool that stores k. Intersecting those
Utf8-tag sets over hundreds of unrelated pools leaves one candidate, and no
ground truth or guessed transform is needed.

    python probe_encmap.py                # solve, print the map, write it
    python probe_encmap.py --show 40      # more of the table

Read-only.
"""

from __future__ import annotations

import argparse
import collections
import json
import os
import struct
import sys

import probe_snapshot

CM_CODE_KEY = 0x0C
CM_RESULT_TYPE = 0x10
CM_SIG_KEY = 0x14
CM_NAME_KEY = 0x28
CM_SOP = 0x2A

T_UTF8 = 0x0A
HERE = os.path.dirname(os.path.abspath(__file__))
OUT = os.path.join(HERE, "_scratch", "encmap.json")


def utf8_mask(tags):
    """Bitset (as a Python int) of every Utf8 index in one pool."""
    ba = bytearray((len(tags) + 7) // 8)
    pos = tags.find(b"\x0a", 1)
    while pos >= 0:
        ba[pos >> 3] |= 1 << (pos & 7)
        pos = tags.find(b"\x0a", pos + 1)
    return int.from_bytes(bytes(ba), "little")


def any_mask(tags):
    """Bitset of every in-range index, Utf8 or not."""
    n = len(tags)
    return ((1 << n) - 1) & ~1


def bits(v, limit=8):
    out = []
    i = 0
    while v and len(out) < limit:
        if v & 1:
            out.append(i)
        v >>= 1
        i += 1
    return out


def solve(snap, field, mask_of, min_pools=2):
    """key -> candidate index set, intersected over every pool using that key."""
    by_key = collections.defaultdict(list)
    for cp, pairs in snap["by_cp"].items():
        if cp not in snap["pools"]:
            continue
        for _m, cm in pairs:
            blob = snap["cm_hdr"].get(cm)
            if not blob or len(blob) < 0x40:
                continue
            by_key[struct.unpack_from("<H", blob, field)[0]].append(cp)

    cache = {}
    res = {}
    for key, cps in by_key.items():
        acc = None
        for cp in cps:
            m = cache.get(cp)
            if m is None:
                m = mask_of(snap["pools"][cp][1])
                cache[cp] = m
            acc = m if acc is None else (acc & m)
            if acc == 0:
                break
        res[key] = (acc, len(cps), len(set(cps)))
    return res


def report(res, label, show):
    total = sum(v[1] for v in res.values())
    uniq = {k: v for k, v in res.items() if v[0] and bin(v[0]).count("1") == 1}
    empty = {k: v for k, v in res.items() if not v[0]}
    multi = {k: v for k, v in res.items()
             if v[0] and bin(v[0]).count("1") > 1}
    cov_u = sum(res[k][1] for k in uniq)
    print(f"[*] {label}: {len(res)} distinct keys over {total} methods")
    print(f"    unique index  : {len(uniq)} keys, {cov_u} methods "
          f"({100 * cov_u / max(1, total):.2f}%)")
    print(f"    ambiguous     : {len(multi)} keys, "
          f"{sum(res[k][1] for k in multi)} methods")
    print(f"    contradictory : {len(empty)} keys, "
          f"{sum(res[k][1] for k in empty)} methods")
    rows = sorted(uniq.items(), key=lambda kv: -kv[1][1])
    print(f"    key -> index (most used first):")
    for k, (m, n, np_) in rows[:show]:
        print(f"      0x{k:04X} -> {bits(m)[0]:<6} n={n:<7} pools={np_}")
    if multi:
        rows = sorted(multi.items(), key=lambda kv: -kv[1][1])
        print(f"    ambiguous examples:")
        for k, (m, n, np_) in rows[:6]:
            print(f"      0x{k:04X} -> {bits(m)} n={n} pools={np_}")
    return {k: bits(v[0])[0] for k, v in uniq.items()}


def check_bijection(name_map, sig_map):
    """A single global encoding would make both maps agree where keys overlap."""
    shared = set(name_map) & set(sig_map)
    agree = sum(1 for k in shared if name_map[k] == sig_map[k])
    print(f"[*] keys used as both name and signature: {len(shared)}; "
          f"same index in both: {agree} "
          f"({100 * agree / max(1, len(shared)):.1f}%)")
    merged = dict(sig_map)
    merged.update(name_map)
    inv = collections.Counter(merged.values())
    dup = [(i, c) for i, c in inv.items() if c > 1]
    print(f"[*] merged map size {len(merged)}; indices claimed by >1 key: "
          f"{len(dup)} {sorted(dup, key=lambda t: -t[1])[:6]}")
    return merged


def look_for_structure(merged, show=32):
    """Print (index, key) sorted by index so an encoding can be eyeballed."""
    inv = {}
    for k, i in merged.items():
        inv.setdefault(i, k)
    print("[*] index -> key, ascending index:")
    for i in sorted(inv)[:show]:
        k = inv[i]
        print(f"      {i:<6} 0x{k:04X}  {k:016b}")
    xs = sorted(inv)
    lin = 0
    for a, b in zip(xs, xs[1:]):
        if b - a == 1 and (inv[a] ^ inv[b]).bit_count() == 1:
            lin += 1
    print(f"[*] adjacent indices whose keys differ in one bit: {lin}/"
          f"{max(1, len(xs) - 1)}")


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--snap", default=probe_snapshot.SNAP)
    ap.add_argument("--show", type=int, default=20)
    ap.add_argument("--out", default=OUT)
    args = ap.parse_args()
    snap = probe_snapshot.load(args.snap)
    print(f"[*] snapshot pid={snap['pid']} pools={len(snap['pools'])} "
          f"methods={len(snap['cm_hdr'])}")

    nres = solve(snap, CM_NAME_KEY, utf8_mask)
    name_map = report(nres, "+0x28 (name)", args.show)
    sres = solve(snap, CM_SIG_KEY, utf8_mask)
    sig_map = report(sres, "+0x14 (signature)", args.show)
    merged = check_bijection(name_map, sig_map)
    look_for_structure(merged)

    os.makedirs(os.path.dirname(args.out), exist_ok=True)
    with open(args.out, "w", encoding="utf-8") as f:
        json.dump({"name": {str(k): v for k, v in name_map.items()},
                   "sig": {str(k): v for k, v in sig_map.items()},
                   "merged": {str(k): v for k, v in merged.items()}}, f)
    print(f"[*] wrote {args.out}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
