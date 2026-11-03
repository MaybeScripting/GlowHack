"""Explain, record by record, why a field table fails to parse."""

from __future__ import annotations

import argparse
import struct
import sys

import fields
import probe_decode
import probe_snapshot as ps
from procmem import ProcMem


def explain(p, addr, pool, at):
    head = p.read(addr, 4)
    if not head:
        print(f"    0x{addr:012X} unreadable")
        return
    n = struct.unpack("<i", head)[0]
    print(f"    0x{addr:012X} length={n}", end="")
    if n < fields.FIELD_SLOTS or n > fields.FIELD_SLOTS * fields.MAX_FIELDS:
        print("  (length out of range)")
        return
    print(f"  count={n // fields.FIELD_SLOTS} tail={n % fields.FIELD_SLOTS}")
    raw = p.read(addr, 4 + 2 * n)
    vals = struct.unpack_from(f"<{n}H", raw, 4)
    length, tags, _slots = pool
    count = n // fields.FIELD_SLOTS
    gneed = 0
    for r in range(count):
        rec = vals[r * fields.FIELD_SLOTS:(r + 1) * fields.FIELD_SLOTS]
        acc, ni, si = rec[fields.F_ACCESS], rec[fields.F_NAME], rec[fields.F_SIGNATURE]
        why = []
        if acc & ~(fields.ACC_FIELD_MASK | fields.ACC_INTERNAL_MASK):
            why.append(f"acc bits 0x{acc & ~(fields.ACC_FIELD_MASK | fields.ACC_INTERNAL_MASK):04X}")
        nm = ds = None
        for lbl, ix in (("name", ni), ("sig", si)):
            if not (0 < ix < length):
                why.append(f"{lbl} {ix} out of pool")
            elif tags[ix] != fields.T_UTF8:
                why.append(f"{lbl} {ix} tag {tags[ix]}")
        if not why:
            nm, ds = at(pool, ni), at(pool, si)
            if nm is None or ds is None:
                why.append("symbol unreadable")
            elif not ds or ds[0] not in "BCDFIJSZL[":
                why.append(f"bad descriptor {ds!r}")
        if acc & fields.ACC_HAS_GENERIC_SIGNATURE:
            gneed += 1
        print(f"      [{r:2d}] acc=0x{acc:04X} n={ni} s={si} "
              f"{nm}:{ds}  {'; '.join(why) if why else 'ok'}")
        print(f"           raw {' '.join(f'{v:04X}' for v in rec)}")
    print(f"      generics needed={gneed} tail has={n % fields.FIELD_SLOTS} "
          f"{list(vals[count * fields.FIELD_SLOTS:])}")


def main(argv=None):
    ap = argparse.ArgumentParser()
    ap.add_argument("--name", default="java/lang/String")
    ap.add_argument("--deltas", nargs="*", type=lambda s: int(s, 0),
                    default=[0x18, 0x20, 0x28, 0x10, 0x30, 0x38])
    a = ap.parse_args(argv)
    snap = ps.load()
    with ProcMem(snap["pid"]) as p:
        sr = probe_decode.SymReader(p, snap["symcache"])
        fields.bind_symbols(sr)
        k = next((k for k, nm in snap["names"].items() if nm == a.name), None)
        cp = snap["holder_to_cp"].get(k)
        pool = snap["pools"][cp]
        end = cp + fields.POOL_HEADER + 8 * pool[0]
        print(f"{a.name}: pool 0x{cp:012X} len={pool[0]} end 0x{end:012X}")
        for d in a.deltas:
            print(f"  end+{d:#x}:")
            explain(p, end + d, pool, sr.utf8_at)
    return 0


if __name__ == "__main__":
    sys.exit(main())
