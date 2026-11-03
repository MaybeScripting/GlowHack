"""Re-find classes from an older dump in a newer one.

Class and member names are regenerated every time the game relaunches, so an id
noted during an earlier session is meaningless against a fresh dump. What does
survive is everything the obfuscator does not touch: literals in the constant
pool, references to JDK and library types, and the string-table indices, which
address the same on-disk ``strings.dat`` in every build.

    python match_dump.py --old out/before.jar --new out/classes_strings.jar \
        --id 375693420 --id 1092097069 ...
"""

from __future__ import annotations

import argparse
import collections
import json
import math
import re
import struct
import sys
import zipfile
from pathlib import Path

from inline_strings import find_sites, parse_cp, u2, u4, utf8_str

NUM = re.compile(r"^\d+$")
STR_ARRAY = "[Ljava/lang/String;"


def stable(name: str) -> bool:
    """True for names the obfuscator leaves alone (JDK, libraries, leftovers)."""
    return bool(name) and not NUM.fullmatch(name)


def norm_desc(d: str) -> str:
    return re.sub(r"L\d+;", "L#;", d)


def member_counts(data: bytes, cp) -> tuple[int, int]:
    o = cp["end"] + 6
    o += 2 + 2 * u2(data, o)
    out = []
    for _ in range(2):
        cnt = u2(data, o)
        o += 2
        for _ in range(cnt):
            o += 6
            na = u2(data, o)
            o += 2
            for _ in range(na):
                o += 6 + u4(data, o + 2)
        out.append(cnt)
    return out[0], out[1]


def iter_codes(data: bytes, cp):
    """Yield every Code attribute body in the class."""
    utf8 = cp["utf8"]
    o = cp["end"] + 6
    o += 2 + 2 * u2(data, o)
    for _ in range(2):
        cnt = u2(data, o)
        o += 2
        for _ in range(cnt):
            o += 6
            na = u2(data, o)
            o += 2
            for _ in range(na):
                an, al = u2(data, o), u4(data, o + 2)
                body = o + 6
                if utf8.get(an) == b"Code":
                    clen = u4(data, body + 4)
                    yield data[body + 8 : body + 8 + clen]
                o = body + al


def table_fields(cp, table_class: str | None):
    """CP indices of ``<table>.<field> : [Ljava/lang/String;`` fieldrefs."""
    out = set()
    for fi, (ci, ni) in cp["fieldrefs"].items():
        cname = utf8_str(cp, cp["classes"].get(ci, 0))
        _nm, di = cp["nats"].get(ni, (0, 0))
        if utf8_str(cp, di) != STR_ARRAY:
            continue
        if table_class is None or cname == table_class:
            out.add(fi)
    return out


def find_table_class(z: zipfile.ZipFile, sample: int = 4000) -> str | None:
    """The string table is the one static String[] the whole jar reads from."""
    votes = collections.Counter()
    n = 0
    for entry in z.namelist():
        if not entry.endswith(".class"):
            continue
        n += 1
        if n > sample:
            break
        try:
            cp = parse_cp(z.read(entry))
        except Exception:
            continue
        for fi, (ci, ni) in cp["fieldrefs"].items():
            _nm, di = cp["nats"].get(ni, (0, 0))
            if utf8_str(cp, di) == STR_ARRAY:
                cname = utf8_str(cp, cp["classes"].get(ci, 0))
                if NUM.fullmatch(cname):
                    votes[cname] += 1
    if not votes:
        return None
    return votes.most_common(1)[0][0]


def features(data: bytes, table_class: str | None = None, table: list | None = None,
             strings: bool = True):
    cp = parse_cp(data)
    f = set()

    for i, blob in enumerate(cp["raw"]):
        if not blob:
            continue
        tag = blob[0]
        if tag == 3:
            f.add(f"N:i{struct.unpack_from('>i', blob, 1)[0]}")
        elif tag == 4:
            f.add(f"N:f{struct.unpack_from('>f', blob, 1)[0]!r}")
        elif tag == 5:
            f.add(f"N:l{struct.unpack_from('>q', blob, 1)[0]}")
        elif tag == 6:
            f.add(f"N:d{struct.unpack_from('>d', blob, 1)[0]!r}")
        elif tag in (10, 11):
            ci, ni = struct.unpack_from(">HH", blob, 1)
            cname = utf8_str(cp, cp["classes"].get(ci, 0))
            if stable(cname):
                nm, di = cp["nats"].get(ni, (0, 0))
                f.add(f"M:{cname}.{utf8_str(cp, nm)}{norm_desc(utf8_str(cp, di))}")

    for ci in cp["classes"].values():
        nm = utf8_str(cp, ci)
        if stable(nm):
            f.add("C:" + nm)

    for fi, (ci, ni) in cp["fieldrefs"].items():
        cname = utf8_str(cp, cp["classes"].get(ci, 0))
        if stable(cname):
            nm, _di = cp["nats"].get(ni, (0, 0))
            f.add(f"FR:{cname}.{utf8_str(cp, nm)}")

    if strings:
        for ui in cp["strings"].values():
            raw = cp["utf8"].get(ui)
            if raw is None or not (0 < len(raw) <= 200):
                continue
            f.add("S:" + raw.decode("utf-8", "replace"))

    if strings and table is not None:
        idxs = table_fields(cp, table_class)
        if idxs:
            for code in iter_codes(data, cp):
                for _s, _e, idx in find_sites(code, cp, idxs):
                    if 0 <= idx < len(table):
                        s = table[idx]
                        if 0 < len(s) <= 200:
                            f.add("S:" + s)

    nf, nm = member_counts(data, cp)
    f.add(f"NM:{nm}")
    return f


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--old", default="out/before.jar")
    ap.add_argument("--new", default="out/classes_strings.jar")
    ap.add_argument("--table", default="out/strings_table.json")
    ap.add_argument("--id", action="append", default=[],
                    help="class id in the OLD jar; repeatable, may be label=id")
    ap.add_argument("--top", type=int, default=3)
    ap.add_argument("--out", default="")
    ap.add_argument("--no-strings", action="store_true",
                    help="ignore string literals; the table is re-indexed on every "
                         "relaunch, so they do not survive across dump generations")
    args = ap.parse_args()

    table = json.loads(Path(args.table).read_text(encoding="utf-8"))
    print(f"[*] string table: {len(table)} entries")

    zold = zipfile.ZipFile(args.old)
    znew = zipfile.ZipFile(args.new)

    old_table = find_table_class(zold)
    print(f"[*] old string-table class: {old_table}")

    targets = {}
    for spec in args.id:
        label, _, cid = spec.rpartition("=")
        label = label or cid
        try:
            data = zold.read(cid + ".class")
        except KeyError:
            print(f"!! {cid} not in {args.old}")
            continue
        targets[label] = (cid, features(data, old_table, table,
                                        strings=not args.no_strings))
    if not targets:
        return 2
    print(f"[*] targets: {len(targets)}")

    union = set()
    for _cid, f in targets.values():
        union |= f
    print(f"[*] distinct target features: {len(union)}")

    matched = {}
    sizes = {}
    df = collections.Counter()
    seen = 0
    for entry in znew.namelist():
        if not entry.endswith(".class"):
            continue
        try:
            f = features(znew.read(entry), strings=not args.no_strings)
        except Exception:
            continue
        seen += 1
        hit = f & union
        sizes[entry] = len(f)
        if hit:
            matched[entry] = hit
            for x in hit:
                df[x] += 1
        if seen % 8000 == 0:
            print(f"    scanned {seen} ...", flush=True)
    print(f"[*] scanned {seen} classes, {len(matched)} share at least one feature")

    n = max(1, seen)
    idf = {x: math.log(n / (1 + df[x])) for x in union}

    results = {}
    for label, (cid, tf) in targets.items():
        tw = sum(idf[x] for x in tf) or 1.0
        scored = []
        for entry, hit in matched.items():
            common = hit & tf
            if not common:
                continue
            w = sum(idf[x] for x in common)
            cov = w / tw
            scored.append((cov, len(common), entry[:-6]))
        scored.sort(reverse=True)
        results[label] = (cid, scored[: args.top])
        print(f"\n== {label}  old {cid}  ({len(tf)} feats)")
        for cov, k, name in scored[: args.top]:
            print(f"   {cov * 100:6.2f}%  shared={k:<5} {name}")
        if not scored:
            print("   no candidate")

    if args.out:
        Path(args.out).write_text(json.dumps(
            {k: {"old": v[0], "candidates": [
                {"new": c[2], "coverage": round(c[0], 4), "shared": c[1]} for c in v[1]]}
             for k, v in results.items()}, indent=2), encoding="utf-8")
        print(f"\n[*] wrote {args.out}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
