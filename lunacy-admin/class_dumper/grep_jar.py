"""Search the inlined string literals of a dumped JAR.

Only useful after inline_strings.py has folded the string table into the
bytecode, since the game loads almost every literal out of strings.dat.

    python grep_jar.py snork --jar out/classes_strings.jar
"""

from __future__ import annotations

import argparse
import re
import sys
import zipfile

from inline_strings import parse_cp


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("pattern")
    ap.add_argument("--jar", default="out/classes_strings.jar")
    ap.add_argument("--case", action="store_true", help="case sensitive")
    ap.add_argument("--top", type=int, default=20)
    ap.add_argument("--samples", type=int, default=8)
    args = ap.parse_args()

    rx = re.compile(args.pattern, 0 if args.case else re.IGNORECASE)
    z = zipfile.ZipFile(args.jar)
    rows = []
    for entry in z.namelist():
        if not entry.endswith(".class"):
            continue
        try:
            cp = parse_cp(z.read(entry))
        except Exception:
            continue
        hits = []
        for ui in cp["strings"].values():
            raw = cp["utf8"].get(ui)
            if not raw:
                continue
            s = raw.decode("utf-8", "replace")
            if rx.search(s):
                hits.append(s)
        if hits:
            rows.append((len(hits), entry[:-6], sorted(set(hits))))

    rows.sort(reverse=True)
    print(f"[*] {len(rows)} classes match {args.pattern!r} in {args.jar}")
    for n, name, hits in rows[: args.top]:
        print(f"\n== {name}  ({n} hits)")
        for s in hits[: args.samples]:
            print("   ", s[:110])
        if len(hits) > args.samples:
            print(f"    ... {len(hits) - args.samples} more")
    return 0


if __name__ == "__main__":
    sys.exit(main())
