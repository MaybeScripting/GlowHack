"""Is ConstMethod +0x14 / +0x28 derived from the name/signature Symbol* ?

Object's pool gives the exact Symbol* of every known method name and
descriptor, and its ConstMethod headers give the corresponding key, so the
relation can be read straight off instead of guessed.

    python probe_symkey.py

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

# (name key, signature index in Object's pool, name index) established by hand
# from probe_hash.py output plus the JDK's own definition of java.lang.Object.
OBJECT_ASSIGN = [
    # name key, sig key, name, descriptor
    (0x19BB, 0xA838, "hashCode", "()I"),
    (0x1A03, 0x3D7E, "notify", "()V"),
    (0x1A13, 0x282C, "wait", "(JI)V"),
    (0x1A13, 0x3D7E, "wait", "()V"),
    (0x1A13, 0xE82C, "wait", "(J)V"),
    (0x1A2B, 0x3D7E, "<clinit>", "()V"),
    (0x1A6B, 0x3D7E, "notifyAll", "()V"),
    (0x1BC3, 0x6837, "getClass", "()Ljava/lang/Class;"),
    (0x1BE3, 0x3D7E, "registerNatives", "()V"),
    (0x1BF3, 0x3D7E, "<init>", "()V"),
    (0xE50B, 0x28F6, "equals", "(Ljava/lang/Object;)Z"),
    (0xE59B, 0xA839, "clone", "()Ljava/lang/Object;"),
    (0xE5CB, 0x3D7E, "finalize", "()V"),
    (0xE5FB, 0xA81E, "toString", "()Ljava/lang/String;"),
]


def symbol_addrs(pool):
    """string -> Symbol* for every Utf8 in one pool."""
    out = {}
    for i, s in pool.utf8.items():
        v = struct.unpack_from("<Q", pool.slots, 8 * i)[0] & ~3
        out.setdefault(s, v)
    return out


def show(pairs, label):
    print(f"[*] {label}: key vs Symbol*")
    for key, s, addr in pairs:
        print(f"    key=0x{key:04X}  sym=0x{addr:012X}  "
              f"low16=0x{addr & 0xFFFF:04X} >>3=0x{(addr >> 3) & 0xFFFF:04X} "
              f"key^low16=0x{key ^ (addr & 0xFFFF):04X}  {s!r}")


def fit(pairs, label):
    """Try key == ((addr >> s) + c) & 0xFFFF style relations."""
    print(f"[*] {label}: searching key = f(Symbol*)")
    hits = []
    for shift in range(0, 33):
        for op in ("id", "xor", "add", "sub"):
            key0, _s0, a0 = pairs[0]
            g0 = (a0 >> shift) & 0xFFFF
            if op == "id":
                cands = [0]
            elif op == "xor":
                cands = [key0 ^ g0]
            elif op == "add":
                cands = [(key0 - g0) & 0xFFFF]
            else:
                cands = [(g0 - key0) & 0xFFFF]
            for c in cands:
                ok = 0
                for key, _s, a in pairs:
                    g = (a >> shift) & 0xFFFF
                    if op == "id":
                        v = g
                    elif op == "xor":
                        v = g ^ c
                    elif op == "add":
                        v = (g + c) & 0xFFFF
                    else:
                        v = (g - c) & 0xFFFF
                    if v == key:
                        ok += 1
                if ok > 1:
                    hits.append((ok, shift, op, c))
    hits.sort(reverse=True)
    for h in hits[:8]:
        print(f"    matched {h[0]}/{len(pairs)}  (addr>>{h[1]}) {h[2]} 0x{h[3]:04X}")
    if not hits:
        print("    no shift/op relation")


def global_histogram(snap, top=25):
    """How often does each sig key occur over every ConstMethod in the process?"""
    sig = collections.Counter()
    nam = collections.Counter()
    rt_of = collections.defaultdict(collections.Counter)
    for cm, blob in snap["cm_hdr"].items():
        if len(blob) < 0x40:
            continue
        sk = struct.unpack_from("<H", blob, CM_SIG_KEY)[0]
        nk = struct.unpack_from("<H", blob, CM_NAME_KEY)[0]
        rt = struct.unpack_from("<H", blob, 0x10)[0]
        sig[sk] += 1
        nam[nk] += 1
        rt_of[sk][rt] += 1
    n = sum(sig.values())
    print(f"[*] {n} ConstMethods; distinct sig keys {len(sig)}, "
          f"name keys {len(nam)}")
    print("[*] most common sig keys (count, key, result-type mix):")
    for k, c in sig.most_common(top):
        print(f"    0x{k:04X} n={c:<7} rt={dict(rt_of[k].most_common(4))}")
    print("[*] most common name keys:")
    for k, c in nam.most_common(top):
        print(f"    0x{k:04X} n={c}")
    return sig, nam


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--snap", default=probe_snapshot.SNAP)
    args = ap.parse_args()
    snap = probe_snapshot.load(args.snap)
    with ProcMem(snap["pid"]) as p:
        groups = pn.collect(snap, p, ["java/lang/Object"])
        if not groups:
            print("!! Object not found")
            return 3
        _k, _nm, pool, _ms = groups[0]
        addrs = symbol_addrs(pool)
        npairs, spairs = [], []
        for nk, sk, name, desc in OBJECT_ASSIGN:
            if name in addrs:
                npairs.append((nk, name, addrs[name]))
            if desc in addrs:
                spairs.append((sk, desc, addrs[desc]))
        seen = set()
        spairs = [x for x in spairs if not (x[0] in seen or seen.add(x[0]))]
        show(npairs, "names")
        show(spairs, "descriptors")
        fit(npairs, "names")
        fit(spairs, "descriptors")
        global_histogram(snap)
    return 0


if __name__ == "__main__":
    sys.exit(main())
