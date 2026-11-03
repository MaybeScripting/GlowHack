"""Validate ConstantPool-anchored field-table location against known classes.

Field counts and a few exact field names come from the JDK 9 sources, so a match
is real evidence and not a self-consistency check.
"""

from __future__ import annotations

import argparse
import sys
import time

import fields
import probe_decode
import probe_snapshot as ps
from procmem import ProcMem

# name -> (total fields declared, {name: descriptor} for a few of them)
GROUND = {
    "java/lang/Object": (0, {}),
    "java/lang/Boolean": (5, {"TRUE": "Ljava/lang/Boolean;", "value": "Z",
                              "TYPE": "Ljava/lang/Class;"}),
    "java/lang/Integer": (11, {"MIN_VALUE": "I", "MAX_VALUE": "I",
                               "TYPE": "Ljava/lang/Class;", "value": "I",
                               "SIZE": "I", "BYTES": "I", "digits": "[C"}),
    "java/lang/String": (9, {"value": "[B", "coder": "B", "hash": "I",
                             "COMPACT_STRINGS": "Z", "LATIN1": "B",
                             "UTF16": "B"}),
    "java/lang/Long": (7, {"MIN_VALUE": "J", "MAX_VALUE": "J", "value": "J"}),
    "java/lang/Throwable": (15, {"detailMessage": "Ljava/lang/String;",
                                 "cause": "Ljava/lang/Throwable;",
                                 "depth": "I"}),
    "java/lang/Thread": (32, {"priority": "I", "daemon": "Z", "tid": "J",
                              "NORM_PRIORITY": "I"}),
    "java/util/ArrayList": (7, {"size": "I", "elementData": "[Ljava/lang/Object;",
                                "MAX_ARRAY_SIZE": "I"}),
    "java/lang/StringBuilder": (1, {"serialVersionUID": "J"}),
    "java/lang/System": (8, {"in": "Ljava/io/InputStream;",
                             "out": "Ljava/io/PrintStream;",
                             "err": "Ljava/io/PrintStream;"}),
    "java/util/HashMap": (13, {"table": "[Ljava/util/HashMap$Node;", "size": "I",
                               "loadFactor": "F", "threshold": "I"}),
}


def main(argv=None):
    ap = argparse.ArgumentParser()
    ap.add_argument("--sample", type=int, default=0,
                    help="also time N arbitrary classes")
    a = ap.parse_args(argv)

    snap = ps.load()
    with ProcMem(snap["pid"]) as p:
        return run(a, snap, p)


def run(a, snap, p):
    sr = probe_decode.SymReader(p, snap["symcache"])
    fields.bind_symbols(sr)
    cp_to_holder = {v: k for k, v in snap["holder_to_cp"].items()}
    pools = sorted(cp_to_holder)
    nxt = {a_: (pools[i + 1] if i + 1 < len(pools) else None)
           for i, a_ in enumerate(pools)}

    print("[*] ground truth check:")
    ok = bad = 0
    for want_name, (want_n, want_members) in GROUND.items():
        cp = None
        for k, nm in snap["names"].items():
            if nm == want_name:
                cp = snap["holder_to_cp"].get(k)
                break
        if not cp:
            print(f"    {want_name:32s} not resident")
            continue
        pool = snap["pools"].get(cp)
        if not pool:
            print(f"    {want_name:32s} no parsed pool")
            continue
        hit = fields.locate_table(p, cp, pool, sr.utf8_at)
        if not hit:
            got_n, flds, addr = 0, [], 0
        else:
            addr, flds = hit
            got_n = len(flds)
        have = {f.name: f.descriptor for f in flds}
        miss = [f"{k}:{v}" for k, v in want_members.items() if have.get(k) != v]
        verdict = "OK" if got_n == want_n and not miss else "MISMATCH"
        if verdict == "OK":
            ok += 1
        else:
            bad += 1
        print(f"    {want_name:32s} {got_n:3d} fields (want {want_n:3d}) "
              f"@0x{addr:012X} {verdict}")
        if miss:
            print(f"        missing/wrong: {', '.join(miss)}")
            print(f"        got: {[f'{f.name}:{f.descriptor}' for f in flds]}")

    print(f"[=] {ok} exact, {bad} wrong")

    if a.sample:
        klasses = [k for k in snap["ik_raw"] if snap["holder_to_cp"].get(k)]
        klasses = klasses[:a.sample]
        t0 = time.time()
        found = total = 0
        for k in klasses:
            cp = snap["holder_to_cp"][k]
            pool = snap["pools"].get(cp)
            if not pool:
                continue
            hit = fields.locate_table(p, cp, pool, sr.utf8_at)
            if hit:
                found += 1
                total += len(hit[1])
        dt = time.time() - t0
        print(f"[*] {found}/{len(klasses)} located, {total} fields, "
              f"{dt:.1f}s ({dt / max(1, len(klasses)) * 1000:.1f} ms/class)")
    return 0


if __name__ == "__main__":
    sys.exit(main())
