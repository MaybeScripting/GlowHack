"""Test whether ConstMethod +0x14 / +0x28 are *global* name/signature keys.

Object's ConstMethod header shows three unaccounted u2 fields with obvious
semantics:

    +0x10  BasicType of the return (boolean=4, int=10, object=12, void=14)
    +0x14  same value for every ()V method            -> keyed by descriptor
    +0x28  same value for all three wait() overloads  -> keyed by name

If those keys are global (not per-pool CP indices) then one (key -> string)
dictionary learned from classes whose members are known names every method in
the process, no transform required.

This script decides index-vs-global-key by asking whether one key ever maps to
two different strings across different classes.

    python probe_hash.py

Read-only.
"""

from __future__ import annotations

import argparse
import collections
import struct
import sys

import probe_nameidx as pn
import probe_snapshot
from procmem import ProcMem

CM_NAME_KEY = 0x28
CM_SIG_KEY = 0x14
CM_RESULT_TYPE = 0x10

BASIC_TYPE = {
    4: "Z", 5: "C", 6: "F", 7: "D", 8: "B", 9: "S", 10: "I", 11: "J",
    12: "L", 13: "[", 14: "V",
}

# (name, descriptor) sets that are certain for these JDK classes.
KNOWN = {
    "java/lang/Object": {
        ("registerNatives", "()V"), ("<init>", "()V"), ("getClass", "()Ljava/lang/Class;"),
        ("hashCode", "()I"), ("equals", "(Ljava/lang/Object;)Z"),
        ("clone", "()Ljava/lang/Object;"), ("toString", "()Ljava/lang/String;"),
        ("notify", "()V"), ("notifyAll", "()V"), ("wait", "()V"), ("wait", "(J)V"),
        ("wait", "(JI)V"), ("finalize", "()V"), ("<clinit>", "()V"),
    },
}


def keyed(snap, p, klass_names):
    """[(class name, Pool, [(name key, sig key, result type, sop, static)])]"""
    groups = pn.collect(snap, p, klass_names)
    out = []
    for _k, nm, pool, ms in groups:
        rows = []
        for m, cm, blob, acc in ms:
            rows.append((
                struct.unpack_from("<H", blob, CM_NAME_KEY)[0],
                struct.unpack_from("<H", blob, CM_SIG_KEY)[0],
                struct.unpack_from("<H", blob, CM_RESULT_TYPE)[0],
                struct.unpack_from("<H", blob, pn.CM_SOP)[0],
                bool(acc & pn.ACC_STATIC),
                acc,
            ))
        out.append((nm, pool, rows))
    return out


def check_global_consistency(groups):
    """A per-pool CP index would collide across pools; a global key would not.

    For every class, the multiset of name keys is compared against the pool's
    Utf8 slots at that index. If +0x28 were a (possibly transformed) CP index,
    the *same* raw value in two classes would mean two unrelated strings.
    """
    print("[*] per-class key -> pool-index plausibility:")
    for nm, pool, rows in groups:
        nk = collections.Counter(r[0] for r in rows)
        sk = collections.Counter(r[1] for r in rows)
        in_range_n = sum(c for k, c in nk.items() if 0 < k < pool.length)
        in_range_s = sum(c for k, c in sk.items() if 0 < k < pool.length)
        print(f"    {nm:<34} n={len(rows):<4} pool={pool.length:<6} "
              f"namekey<len={in_range_n:<4} sigkey<len={in_range_s:<4} "
              f"distinct name={len(nk)} sig={len(sk)}")


def cross_class_keys(groups):
    """Does one sig key mean one descriptor shape across every class?

    The result type at +0x10 is a decoded BasicType, so a sig key that is
    globally meaningful must always pair with the same result type.
    """
    sig_to_rt = collections.defaultdict(collections.Counter)
    name_to_classes = collections.defaultdict(set)
    sig_to_sop = collections.defaultdict(collections.Counter)
    for nm, _pool, rows in groups:
        for nk, sk, rt, sop, st, _acc in rows:
            sig_to_rt[sk][rt] += 1
            sig_to_sop[sk][sop - (0 if st else 1)] += 1
            name_to_classes[nk].add(nm)
    shared_sig = {k: v for k, v in sig_to_rt.items() if sum(v.values()) > 1}
    consistent = sum(1 for v in shared_sig.values() if len(v) == 1)
    print(f"[*] sig keys seen more than once: {len(shared_sig)}; "
          f"always same result type: {consistent} "
          f"({100 * consistent / max(1, len(shared_sig)):.1f}%)")
    sop_consistent = sum(1 for k in shared_sig
                         if len(sig_to_sop[k]) == 1)
    print(f"[*] ... and always same parameter-slot count: {sop_consistent} "
          f"({100 * sop_consistent / max(1, len(shared_sig)):.1f}%)")
    multi = [(len(v), k) for k, v in name_to_classes.items() if len(v) > 1]
    print(f"[*] name keys shared by >1 class: {len(multi)} "
          f"(e.g. {sorted(multi, reverse=True)[:6]})")
    bad = [(hex(k), dict(v)) for k, v in shared_sig.items() if len(v) > 1]
    if bad:
        print(f"[!] sig keys with conflicting result type: {bad[:10]}")


def object_assignment(groups):
    """Print Object's key -> known (name, desc) pairing, resolved by hand."""
    for nm, pool, rows in groups:
        if nm != "java/lang/Object":
            continue
        print("[*] java/lang/Object rows (name key, sig key, result, sop, acc):")
        for nk, sk, rt, sop, st, acc in sorted(rows, key=lambda r: (r[0], r[1])):
            print(f"    name=0x{nk:04X} sig=0x{sk:04X} rt={rt}({BASIC_TYPE.get(rt, '?')}) "
                  f"sop={sop} static={int(st)} acc=0x{acc & 0xFFFF:04X}")


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--snap", default=probe_snapshot.SNAP)
    args = ap.parse_args()
    snap = probe_snapshot.load(args.snap)
    want = pn.GROUND_TRUTH + [
        "java/lang/StringLatin1", "java/util/HashMap", "java/lang/Long",
        "java/lang/Double", "java/io/File", "java/util/Arrays",
    ]
    with ProcMem(snap["pid"]) as p:
        groups = keyed(snap, p, want)
        print(f"[*] {len(groups)} classes, "
              f"{sum(len(r) for _n, _p, r in groups)} methods")
        object_assignment(groups)
        check_global_consistency(groups)
        cross_class_keys(groups)
    return 0


if __name__ == "__main__":
    sys.exit(main())
