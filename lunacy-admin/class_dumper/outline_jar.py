"""Print a structural outline of a class in a dumped JAR, and who points at it.

Works straight off the class bytes so it can read either dump generation without
a decompiler in the loop.

    python outline_jar.py --jar out/before.jar --class 1005041121 --refs
"""

from __future__ import annotations

import argparse
import collections
import re
import struct
import sys
import zipfile

from inline_strings import parse_cp, u2, u4, utf8_str

NUM = re.compile(r"^\d+$")


def members(data: bytes, cp):
    o = cp["end"] + 6
    o += 2 + 2 * u2(data, o)
    both = []
    for _ in range(2):
        cnt = u2(data, o)
        o += 2
        rows = []
        for _ in range(cnt):
            acc, ni, di = u2(data, o), u2(data, o + 2), u2(data, o + 4)
            rows.append((acc, utf8_str(cp, ni), utf8_str(cp, di)))
            o += 6
            na = u2(data, o)
            o += 2
            for _ in range(na):
                o += 6 + u4(data, o + 2)
        both.append(rows)
    return both[0], both[1]


def header(data: bytes, cp):
    o = cp["end"]
    acc, this_i, super_i = u2(data, o), u2(data, o + 2), u2(data, o + 4)
    o += 6
    ni = u2(data, o)
    o += 2
    ifaces = [utf8_str(cp, cp["classes"].get(u2(data, o + 2 * k), 0)) for k in range(ni)]
    return (acc,
            utf8_str(cp, cp["classes"].get(this_i, 0)),
            utf8_str(cp, cp["classes"].get(super_i, 0)) if super_i else "",
            ifaces)


def outline(z: zipfile.ZipFile, cid: str, limit: int = 40, nstrings: int = 12):
    data = z.read(cid + ".class")
    cp = parse_cp(data)
    acc, this_n, super_n, ifaces = header(data, cp)
    fields, methods = members(data, cp)
    print(f"== {this_n}  acc=0x{acc:04X}  extends {super_n or '-'}"
          f"  implements {ifaces or '-'}")
    print(f"   fields={len(fields)} methods={len(methods)}")
    for a, n, d in fields[:limit]:
        print(f"   F acc=0x{a:04X} {n} : {d}")
    if len(fields) > limit:
        print(f"   ... {len(fields) - limit} more fields")
    for a, n, d in methods[:limit]:
        print(f"   M acc=0x{a:04X} {n}{d}")
    if len(methods) > limit:
        print(f"   ... {len(methods) - limit} more methods")
    strs = []
    for ui in cp["strings"].values():
        raw = cp["utf8"].get(ui)
        if raw and len(raw) < 90:
            strs.append(raw.decode("utf-8", "replace"))
    if strs:
        print(f"   strings[{len(strs)}]: {strs[:nstrings]}")
    return data, cp


def refs_to(z: zipfile.ZipFile, cid: str, limit: int = 30):
    """Which classes mention this one, and through which member types."""
    hits = collections.Counter()
    detail = collections.defaultdict(set)
    want = cid
    tag = f"L{cid};"
    for entry in z.namelist():
        if not entry.endswith(".class"):
            continue
        try:
            data = z.read(entry)
            cp = parse_cp(data)
        except Exception:
            continue
        names = {utf8_str(cp, ci) for ci in cp["classes"].values()}
        if want not in names and not any(tag in utf8_str(cp, i) for i in cp["utf8"]):
            continue
        owner = entry[:-6]
        hits[owner] += 1
        try:
            fields, methods = members(data, cp)
        except Exception:
            continue
        for a, n, d in fields:
            if tag in d:
                detail[owner].add(f"field {n} : {d}")
        for a, n, d in methods:
            if tag in d:
                detail[owner].add(f"method {n}{d}")
    print(f"[*] {len(hits)} classes reference {cid}")
    shown = 0
    for owner, _c in hits.most_common():
        if owner in detail:
            print(f"   {owner}: {sorted(detail[owner])[:4]}")
            shown += 1
            if shown >= limit:
                break
    if not shown:
        print("   (referenced only from code, not in member signatures)")


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--jar", required=True)
    ap.add_argument("--class", dest="cid", action="append", required=True)
    ap.add_argument("--refs", action="store_true")
    ap.add_argument("--limit", type=int, default=40)
    ap.add_argument("--strings", type=int, default=12)
    args = ap.parse_args()
    z = zipfile.ZipFile(args.jar)
    for cid in args.cid:
        try:
            outline(z, cid, args.limit, args.strings)
        except KeyError:
            print(f"!! {cid} not in {args.jar}")
            continue
        if args.refs:
            refs_to(z, cid)
        print()
    return 0


if __name__ == "__main__":
    sys.exit(main())
