"""Find the counterpart of a class from an older dump by its shape.

Complements match_dump.py, which leans on constant-pool literals. Small classes
carry almost no literals, so this matches on the parts of the layout the
obfuscator has to preserve: how many members there are, the primitive
descriptors, and how many interfaces are implemented.

    python find_like.py --old out/before.jar --new out/classes_strings.jar \
        --class 1665665602 --ifaces 1159792607,716209691
"""

from __future__ import annotations

import argparse
import collections
import re
import sys
import zipfile

from inline_strings import parse_cp, u2, u4, utf8_str
from outline_jar import header, members

NUM = re.compile(r"^\d+$")


def norm(d: str) -> str:
    return re.sub(r"L\d+;", "L#;", d)


def prim_only(d: str) -> bool:
    return "L" not in d and "[" not in d


def shape(data: bytes):
    cp = parse_cp(data)
    acc, this_n, super_n, ifaces = header(data, cp)
    fields, methods = members(data, cp)
    fd = collections.Counter(norm(d) for _a, _n, d in fields)
    md = collections.Counter(norm(d) for _a, _n, d in methods)
    pm = collections.Counter(d for d in md.elements() if prim_only(d))
    return {
        "acc": acc, "this": this_n, "super": super_n, "ifaces": ifaces,
        "nf": len(fields), "nm": len(methods), "fd": fd, "md": md, "pm": pm,
    }


def overlap(a: collections.Counter, b: collections.Counter) -> float:
    if not a and not b:
        return 1.0
    inter = sum((a & b).values())
    return inter / max(1, max(sum(a.values()), sum(b.values())))


def score(t, c, ifaces_want):
    s = 0.0
    if (t["acc"] & 0x0600) == (c["acc"] & 0x0600):
        s += 0.5
    if len(t["ifaces"]) == len(c["ifaces"]):
        s += 0.5
    if ifaces_want:
        got = set(c["ifaces"])
        s += 2.0 * len(got & ifaces_want) / max(1, len(ifaces_want))
    s += 2.0 if t["nm"] == c["nm"] else max(0.0, 1.0 - abs(t["nm"] - c["nm"]) / 8.0)
    s += 1.5 if t["nf"] == c["nf"] else max(0.0, 0.75 - abs(t["nf"] - c["nf"]) / 8.0)
    s += 2.0 * overlap(t["fd"], c["fd"])
    s += 2.5 * overlap(t["pm"], c["pm"])
    stable_super = t["super"] and not NUM.fullmatch(t["super"])
    if stable_super and t["super"] == c["super"]:
        s += 1.0
    elif stable_super != bool(c["super"] and not NUM.fullmatch(c["super"])):
        s -= 1.0
    return s


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--old", default="out/before.jar")
    ap.add_argument("--new", default="out/classes_strings.jar")
    ap.add_argument("--class", dest="cid", action="append", required=True)
    ap.add_argument("--ifaces", default="", help="comma list of NEW interface ids to require")
    ap.add_argument("--top", type=int, default=6)
    args = ap.parse_args()

    ifaces_want = {x for x in args.ifaces.split(",") if x}
    zold = zipfile.ZipFile(args.old)
    znew = zipfile.ZipFile(args.new)

    targets = {}
    for cid in args.cid:
        targets[cid] = shape(zold.read(cid + ".class"))

    cache = []
    for entry in znew.namelist():
        if not entry.endswith(".class"):
            continue
        try:
            cache.append((entry[:-6], shape(znew.read(entry))))
        except Exception:
            continue
    print(f"[*] {len(cache)} classes in {args.new}")

    for cid, t in targets.items():
        print(f"\n== old {cid}  acc=0x{t['acc']:04X} nf={t['nf']} nm={t['nm']} "
              f"ifaces={len(t['ifaces'])} fd={dict(t['fd'])}")
        print(f"   prim methods: {dict(t['pm'])}")
        rows = sorted(((score(t, c, ifaces_want), name, c) for name, c in cache),
                      reverse=True, key=lambda r: r[0])
        for s, name, c in rows[: args.top]:
            print(f"   {s:6.2f}  {name:<14} acc=0x{c['acc']:04X} nf={c['nf']} "
                  f"nm={c['nm']} ifaces={c['ifaces']}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
