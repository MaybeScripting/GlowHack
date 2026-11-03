"""Map every metaspace pointer slot of an InstanceKlass for known classes.

Used to find _fields when its contents are obfuscated: the *length* of the
Array<u2> still has to be 6 per field (OpenJDK 9 FieldInfo::field_slots), so
matching lengths against the JDK's own field counts identifies the slot even
when the name/signature indices inside it are transformed.

    python probe_ikmap.py
    python probe_ikmap.py --klass java/lang/String --width 0x300

Read-only.
"""

from __future__ import annotations

import argparse
import collections
import struct
import sys

import probe_snapshot
from procmem import ProcMem

META_LO, META_HI = 0x10000000000, 0x200000000000

# JDK 9 declared field counts (all fields, static and instance).
EXPECT_FIELDS = {
    "java/lang/Object": 0,
    "java/lang/String": 9,
    "java/lang/Integer": 6,
    "java/lang/Math": 5,
    "java/lang/Boolean": 4,
    "java/lang/Long": 6,
    "java/lang/Character": 20,
}


def probe(p, snap, klass, name, width):
    raw = snap["ik_raw"].get(klass)
    if not raw:
        return []
    rows = []
    for off in range(0, min(width, len(raw) - 8), 8):
        ptr = struct.unpack_from("<Q", raw, off)[0]
        if not ptr or ptr % 8 or not (META_LO <= ptr < META_HI):
            continue
        head = p.read(ptr, 16)
        if not head:
            continue
        n32 = struct.unpack_from("<i", head, 0)[0]
        rows.append((off, ptr, n32, head[:12].hex()))
    return rows


def find_by_length(p, snap, width=0x300):
    """Offsets whose Array length equals 6 * (declared field count) everywhere."""
    by_name = {}
    for k, nm in snap["names"].items():
        if nm in EXPECT_FIELDS and nm not in by_name:
            by_name[nm] = k
    tallies = collections.Counter()
    checked = collections.Counter()
    detail = collections.defaultdict(dict)
    for nm, want in EXPECT_FIELDS.items():
        k = by_name.get(nm)
        if not k:
            continue
        raw = snap["ik_raw"].get(k)
        if not raw:
            continue
        for off in range(0, min(width, len(raw) - 8), 8):
            ptr = struct.unpack_from("<Q", raw, off)[0]
            checked[off] += 1
            if not ptr:
                got = 0
            elif ptr % 8 or not (META_LO <= ptr < META_HI):
                continue
            else:
                head = p.read(ptr, 4)
                if not head:
                    continue
                got = struct.unpack("<i", head)[0]
            detail[off][nm] = got
            if got == 6 * want:
                tallies[off] += 1
    print(f"[*] offsets whose Array<u2> length == 6 x declared field count:")
    for off, c in tallies.most_common(10):
        print(f"    +0x{off:03X}  {c}/{len(EXPECT_FIELDS)}  {detail[off]}")
    print(f"[*] all lengths per offset for the sample "
          f"(expect {[6 * v for v in EXPECT_FIELDS.values()]}):")
    for off in sorted(detail):
        vals = detail[off]
        if all(v == 0 for v in vals.values()):
            continue
        print(f"    +0x{off:03X}  {vals}")
    return tallies


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--snap", default=probe_snapshot.SNAP)
    ap.add_argument("--klass", default="")
    ap.add_argument("--width", type=lambda s: int(s, 0), default=0x300)
    args = ap.parse_args()
    snap = probe_snapshot.load(args.snap)
    with ProcMem(snap["pid"]) as p:
        if args.klass:
            for k, nm in snap["names"].items():
                if nm == args.klass:
                    print(f"[*] {nm} at 0x{k:X}")
                    for off, ptr, n32, hx in probe(p, snap, k, nm, args.width):
                        print(f"    +0x{off:03X} -> 0x{ptr:012X} "
                              f"len={n32:<8} head={hx}")
                    break
        else:
            find_by_length(p, snap, args.width)
    return 0


if __name__ == "__main__":
    sys.exit(main())
