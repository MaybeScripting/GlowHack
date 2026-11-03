"""Locate InstanceKlass::_fields in the hardened build.

OpenJDK 9 stores fields as an Array<u2> of FieldInfo records, 6 u2 each:

    access_flags, name_index, signature_index, initval_index,
    low_packed_offset, high_packed_offset

so the array length is a multiple of 6 (plus, in stock HotSpot, a trailing
generic-signature block that makes length % 6 != 0 for some classes). The
offset is found by requiring, over thousands of classes at once, that a slot
hold an Array<u2>* whose records name Utf8 entries in the owner's own pool.

Ground truth used for the final check: java/lang/Object has no fields,
java/lang/String has value/coder/hash, java/lang/Integer has MIN_VALUE,
MAX_VALUE, TYPE, value, digits, ...

    python probe_fields.py

Read-only.
"""

from __future__ import annotations

import argparse
import collections
import struct
import sys

import probe_decode
import probe_snapshot
from procmem import ProcMem

ARRAY_LEN = 0x00
ARRAY_U2_DATA = 0x04
FIELD_SLOTS = 6
T_UTF8 = 0x0A

# access_flags, name_index, signature_index, initval_index, off_lo, off_hi
F_ACCESS, F_NAME, F_SIG, F_INIT, F_OFF_LO, F_OFF_HI = range(6)

KNOWN = {
    "java/lang/Object": set(),
    "java/lang/String": {"value", "coder", "hash"},
    "java/lang/Integer": {"MIN_VALUE", "MAX_VALUE", "TYPE", "value", "digits"},
    "java/lang/Thread": {"name", "priority", "daemon", "tid"},
    "java/util/ArrayList": {"size", "elementData"},
}


def candidates(snap, p, sample=1500, max_off=0x300):
    """offset -> how many sampled klasses hold a plausible fields Array<u2>."""
    score = collections.Counter()
    seen = collections.Counter()
    klasses = [k for k in snap["klasses"] if k in snap["ik_raw"]][:sample]
    lo, hi = 0x10000000000, 0x200000000000
    for k in klasses:
        raw = snap["ik_raw"][k]
        cp = snap["holder_to_cp"].get(k)
        pool = snap["pools"].get(cp)
        if not pool:
            continue
        length, tags, _slots = pool
        for off in range(0, min(max_off, len(raw) - 8), 8):
            ptr = struct.unpack_from("<Q", raw, off)[0]
            if not ptr or not (lo <= ptr < hi) or ptr % 8:
                continue
            head = p.read(ptr, 8)
            if not head:
                continue
            n = struct.unpack_from("<i", head, ARRAY_LEN)[0]
            if n == 0:
                seen[off] += 1
                continue
            if not (0 < n <= 6 * 4000) or n % FIELD_SLOTS:
                continue
            body = p.read(ptr + ARRAY_U2_DATA, 2 * n)
            if not body or len(body) < 2 * n:
                continue
            recs = struct.unpack(f"<{n}H", body)
            ok = True
            for r in range(0, n, FIELD_SLOTS):
                ni = recs[r + F_NAME]
                si = recs[r + F_SIG]
                if not (0 < ni < length and 0 < si < length):
                    ok = False
                    break
                if tags[ni] != T_UTF8 or tags[si] != T_UTF8:
                    ok = False
                    break
            if ok:
                score[off] += 1
            seen[off] += 1
    return score, seen, len(klasses)


def read_fields(p, snap, klass, off, sr):
    """[(access, name, descriptor, offset)] for one klass at a candidate offset."""
    raw = snap["ik_raw"].get(klass)
    if not raw or off + 8 > len(raw):
        return None
    ptr = struct.unpack_from("<Q", raw, off)[0]
    if not ptr:
        return []
    head = p.read(ptr, 8)
    if not head:
        return None
    n = struct.unpack_from("<i", head, ARRAY_LEN)[0]
    if n < 0 or n > 6 * 4000:
        return None
    if n == 0:
        return []
    body = p.read(ptr + ARRAY_U2_DATA, 2 * n)
    if not body:
        return None
    recs = struct.unpack(f"<{n}H", body)
    cp = snap["holder_to_cp"].get(klass)
    pool = snap["pools"].get(cp)
    if not pool:
        return None
    out = []
    for r in range(0, n - n % FIELD_SLOTS, FIELD_SLOTS):
        acc = recs[r + F_ACCESS]
        nm = sr.utf8_at(pool, recs[r + F_NAME])
        ds = sr.utf8_at(pool, recs[r + F_SIG])
        lo = recs[r + F_OFF_LO]
        hi = recs[r + F_OFF_HI]
        out.append((acc, nm, ds, (hi << 16) | lo, recs[r + F_INIT]))
    return out


def validate(p, snap, off, sr, show=True):
    by_name = {}
    for k, nm in snap["names"].items():
        if nm in KNOWN and nm not in by_name:
            by_name[nm] = k
    good = 0
    for nm, want in KNOWN.items():
        k = by_name.get(nm)
        if not k:
            continue
        got = read_fields(p, snap, k, off, sr)
        if got is None:
            print(f"    {nm:<24} unreadable")
            continue
        names_got = {f[1] for f in got if f[1]}
        hit = want & names_got
        ok = (not want and not names_got) or (want and want <= names_got)
        good += bool(ok)
        if show:
            print(f"    {nm:<24} n={len(got):<3} "
                  f"{'OK ' if ok else '!! '} want={sorted(want)} "
                  f"missing={sorted(want - names_got)}")
            for f in got[:6]:
                print(f"        acc=0x{f[0]:04X} {f[1]}:{f[2]} @{f[3]} init={f[4]}")
    return good


def census(p, snap, off, sr):
    """How many classes have how many fields, at the chosen offset."""
    n_ok = n_empty = n_bad = 0
    total = 0
    hist = collections.Counter()
    for k in snap["klasses"]:
        got = read_fields(p, snap, k, off, sr)
        if got is None:
            n_bad += 1
            continue
        if not got:
            n_empty += 1
        else:
            n_ok += 1
            total += len(got)
        hist[min(len(got), 20)] += 1
    print(f"[*] fields at +0x{off:X}: {n_ok} classes with fields, "
          f"{n_empty} with none, {n_bad} unreadable; {total} fields total")
    print(f"    per-class field count histogram (capped at 20): "
          f"{dict(sorted(hist.items()))}")


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--snap", default=probe_snapshot.SNAP)
    ap.add_argument("--offset", type=lambda s: int(s, 0), default=None)
    ap.add_argument("--census", action="store_true")
    args = ap.parse_args()
    snap = probe_snapshot.load(args.snap)
    with ProcMem(snap["pid"]) as p:
        sr = probe_decode.SymReader(p, snap["symcache"])
        if args.offset is None:
            score, seen, n = candidates(snap, p)
            print(f"[*] scanned {n} klasses; plausible fields Array<u2> per offset:")
            for off, c in score.most_common(12):
                print(f"    +0x{off:03X}  {c}/{n} klasses "
                      f"(non-null array at all: {seen[off]})")
            if not score:
                print("!! no offset qualifies")
                return 3
            off = score.most_common(1)[0][0]
        else:
            off = args.offset
        print(f"[*] validating +0x{off:X} against known JDK classes:")
        good = validate(p, snap, off, sr)
        print(f"[*] {good}/{len(KNOWN)} ground-truth classes match")
        if args.census:
            census(p, snap, off, sr)
    return 0


if __name__ == "__main__":
    sys.exit(main())
