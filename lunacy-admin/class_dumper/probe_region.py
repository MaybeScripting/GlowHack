"""Dump a metaspace window as u2 records, annotated with pool symbols.

Used to read a class's own metadata block by hand: HotSpot allocates a class's
arrays next to each other, so the field table sits near the interface array.

    python probe_region.py --addr 0x01DAB47E8808 --len 0x200 --klass java/lang/Boolean

Read-only.
"""

from __future__ import annotations

import argparse
import struct
import sys

import probe_decode
import probe_snapshot
from procmem import ProcMem

ACC_FIELD = {0x0001: "public", 0x0002: "private", 0x0004: "protected",
             0x0008: "static", 0x0010: "final", 0x0040: "volatile",
             0x0080: "transient", 0x1000: "synthetic", 0x4000: "enum"}
ACC_FIELD_MASK = 0x50DF


def klass_of(snap, name):
    for k, nm in snap["names"].items():
        if nm == name:
            return k
    return None


def flags_str(v):
    if v & ~ACC_FIELD_MASK:
        return ""
    return " ".join(n for b, n in sorted(ACC_FIELD.items()) if v & b)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--snap", default=probe_snapshot.SNAP)
    ap.add_argument("--addr", type=lambda s: int(s, 0), required=True)
    ap.add_argument("--len", type=lambda s: int(s, 0), default=0x200)
    ap.add_argument("--klass", default="")
    ap.add_argument("--stride", type=int, default=6)
    args = ap.parse_args()
    snap = probe_snapshot.load(args.snap)
    with ProcMem(snap["pid"]) as p:
        sr = probe_decode.SymReader(p, snap["symcache"])
        pool = None
        if args.klass:
            k = klass_of(snap, args.klass)
            if k:
                pool = snap["pools"].get(snap["holder_to_cp"].get(k))
        d = p.read_partial(args.addr, args.len)
        print(f"[*] 0x{args.addr:012X} .. +0x{len(d):X}")
        n = len(d) // 2
        vals = struct.unpack_from(f"<{n}H", d, 0)
        for r in range(0, n - args.stride + 1, args.stride):
            rec = vals[r:r + args.stride]
            off = 2 * r
            line = f"    +0x{off:04X}  " + " ".join(f"{v:04X}" for v in rec)
            ann = []
            if pool:
                fl = flags_str(rec[0])
                nm = sr.utf8_at(pool, rec[1]) if len(rec) > 1 else None
                ds = sr.utf8_at(pool, rec[2]) if len(rec) > 2 else None
                if fl or nm or ds:
                    ann.append(f"[{fl}] {nm}:{ds}")
            print(line + ("   " + "  ".join(ann) if ann else ""))
    return 0


if __name__ == "__main__":
    sys.exit(main())
