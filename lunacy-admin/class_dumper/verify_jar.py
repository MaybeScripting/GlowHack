"""Parse emitted class files without a JVM and report structure and flag sanity.

    python verify_jar.py out/classes.jar --show java/lang/Throwable
    python verify_jar.py out/classes.jar --sample 3000
"""

from __future__ import annotations

import argparse
import collections
import struct
import sys
import zipfile

WIDE = (5, 6)
SIZED = {7: 3, 8: 3, 16: 3, 19: 3, 20: 3, 3: 5, 4: 5, 9: 5, 10: 5, 11: 5,
         12: 5, 17: 5, 18: 5, 15: 4}

METHOD_LEGAL = 0x1DFF
# public private protected static final volatile transient synthetic enum
FIELD_LEGAL = 0x0001 | 0x0002 | 0x0004 | 0x0008 | 0x0010 | 0x0040 | 0x0080 \
    | 0x1000 | 0x4000
ACC_STATIC = 0x0008
ACC_ABSTRACT = 0x0400
ACC_NATIVE = 0x0100


class Bad(Exception):
    pass


def parse(d, want_refs=False):
    if struct.unpack_from(">I", d, 0)[0] != 0xCAFEBABE:
        raise Bad("magic")
    n = struct.unpack_from(">H", d, 8)[0]
    o = 10
    utf8 = {}
    cls = {}       # index -> name index
    nat = {}       # index -> (name index, desc index)
    refs = []      # (class index, name-and-type index)
    i = 1
    while i < n:
        t = d[o]
        if t == 1:
            ln = struct.unpack_from(">H", d, o + 1)[0]
            utf8[i] = d[o + 3:o + 3 + ln]
            o += 3 + ln
        elif t in WIDE:
            o += 9
            i += 1
        elif t in SIZED:
            if want_refs:
                if t == 7:
                    cls[i] = struct.unpack_from(">H", d, o + 1)[0]
                elif t == 12:
                    nat[i] = struct.unpack_from(">HH", d, o + 1)
                elif t in (10, 11):
                    refs.append(struct.unpack_from(">HH", d, o + 1))
            o += SIZED[t]
        else:
            raise Bad(f"cp tag {t} at {i}")
        i += 1
    acc, this_i, super_i = struct.unpack_from(">HHH", d, o)
    o += 6
    ni = struct.unpack_from(">H", d, o)[0]
    iface_i = struct.unpack_from(f">{ni}H", d, o + 2) if ni else ()
    o += 2 + 2 * ni

    def members():
        nonlocal o
        cnt = struct.unpack_from(">H", d, o)[0]
        o += 2
        out = []
        for _ in range(cnt):
            ma, mn, md, na = struct.unpack_from(">HHHH", d, o)
            o += 8
            attrs = []
            for _ in range(na):
                an, al = struct.unpack_from(">HI", d, o)
                attrs.append(utf8.get(an, b"?").decode("utf-8", "replace"))
                o += 6 + al
            out.append((ma, utf8.get(mn, b"?").decode("utf-8", "replace"),
                        utf8.get(md, b"?").decode("utf-8", "replace"), attrs))
        return out

    flds = members()
    mths = members()
    na = struct.unpack_from(">H", d, o)[0]
    o += 2
    for _ in range(na):
        _an, al = struct.unpack_from(">HI", d, o)
        o += 6 + al
    if o != len(d):
        raise Bad(f"trailing {len(d) - o} bytes")
    if not want_refs:
        return acc, this_i, flds, mths, utf8

    def text(ix):
        return utf8.get(ix, b"").decode("utf-8", "replace")

    me = text(cls.get(this_i, 0))
    own = set()
    for ci, nti in refs:
        if text(cls.get(ci, 0)) != me or nti not in nat:
            continue
        ni, di = nat[nti]
        own.add((text(ni), text(di)))
    parents = [text(cls[i]) for i in (super_i,) + tuple(iface_i)
               if i in cls and text(cls[i])]
    return acc, this_i, flds, mths, utf8, me, own, parents


def cross(z, names, limit):
    """Does a class's own Methodref set agree with its declared methods?

    The two come from unrelated paths: Methodrefs are parsed straight out of the
    reconstructed constant pool, declared methods come from ConstMethod's
    decoded name and signature keys. Agreement is therefore real evidence that
    the key tables decode correctly, and a self-Methodref with no matching
    declaration is a name the decoder got wrong or missed.
    """
    step = max(1, len(names) // limit)
    picked = names[::step][:limit]
    info = {}
    for e in picked:
        try:
            _acc, _t, _f, mths, _u, me, own, parents = parse(
                z.read(e), want_refs=True)
        except Exception:
            continue
        info[me] = ({(mn, md) for _ma, mn, md, _at in mths}, own, parents)

    def inherited(me, seen=None):
        """Members declared by any supertype of `me` that is also in the jar."""
        seen = seen or set()
        out = set()
        for parent in info.get(me, ((), (), ()))[2]:
            if parent in seen or parent not in info:
                continue
            seen.add(parent)
            out |= info[parent][0] | inherited(parent, seen)
        return out

    exact = name_only = from_super = absent = extra = classes = 0
    declared_total = synthetic = 0
    examples = []
    for me, (declared, own, _p) in info.items():
        if not own:
            continue
        classes += 1
        by_name = {mn for mn, _md in declared}
        up = inherited(me)
        declared_total += len(declared)
        synthetic += sum(1 for mn, _md in declared if mn.startswith("m$"))
        lost = []
        for ref in own:
            if ref in declared:
                exact += 1
            elif ref[0] in by_name:
                name_only += 1
            elif ref in up:
                from_super += 1
            else:
                absent += 1
                lost.append(ref)
        extra += len(declared - own)
        if lost and len(examples) < 6:
            examples.append((me, sorted(lost)[:3]))
    tot = exact + name_only + from_super + absent
    print(f"[*] cross-check over {classes} classes with self-Methodrefs "
          f"({declared_total} declared members):")
    print(f"    {exact}/{tot} ({100 * exact / max(1, tot):.1f}%) name and "
          f"descriptor both match a declared member")
    print(f"    {name_only}/{tot} ({100 * name_only / max(1, tot):.1f}%) name "
          f"matches, descriptor differs")
    print(f"    {from_super}/{tot} ({100 * from_super / max(1, tot):.1f}%) "
          f"declared by a supertype, so correctly not redeclared here")
    print(f"    {absent}/{tot} ({100 * absent / max(1, tot):.1f}%) unaccounted "
          f"for (a supertype outside the sample, or a lost name)")
    print(f"    {extra} declared members are not self-referenced "
          f"(normal: entry points, overrides, unused)")
    print(f"    {synthetic} declared members still carry a m$<idnum> name "
          f"({100 * synthetic / max(1, declared_total):.2f}%)")
    for me, lost in examples:
        print(f"    e.g. {me} has no declaration of {lost}")


def main(argv=None):
    ap = argparse.ArgumentParser()
    ap.add_argument("jar")
    ap.add_argument("--sample", type=int, default=0)
    ap.add_argument("--show", nargs="*", default=[])
    ap.add_argument("--cross", type=int, default=0,
                    help="cross-check N classes' method names against the "
                         "Methodrefs the class makes to itself")
    a = ap.parse_args(argv)

    z = zipfile.ZipFile(a.jar)
    names = z.namelist()
    for want in a.show:
        entry = want + ".class"
        acc, _t, flds, mths, _u = parse(z.read(entry))
        print(f"== {want}  acc=0x{acc:04X}  "
              f"{len(flds)} fields  {len(mths)} methods")
        for fa, fn, fd, at in flds:
            print(f"   field  0x{fa:04X} {fn}:{fd} {at}")
        for ma, mn, md, at in mths[:40]:
            print(f"   method 0x{ma:04X} {mn}{md} {at}")

    if a.cross:
        cross(z, names, a.cross)
    if not a.sample:
        return 0
    step = max(1, len(names) // a.sample)
    picked = names[::step][:a.sample]
    bad = collections.Counter()
    tally = collections.Counter()
    empty = []
    for e in picked:
        try:
            acc, _t, flds, mths, _u = parse(z.read(e))
        except Exception as ex:
            bad[f"{type(ex).__name__}: {ex}"] += 1
            continue
        tally["classes"] += 1
        tally["fields"] += len(flds)
        tally["methods"] += len(mths)
        if not flds and not mths:
            empty.append(e)
        for fa, _fn, _fd, _at in flds:
            if fa & ~FIELD_LEGAL:
                bad[f"illegal field flags 0x{fa & ~FIELD_LEGAL:04X}"] += 1
        for ma, mn, _md, at in mths:
            if ma & ~METHOD_LEGAL:
                bad[f"illegal method flags 0x{ma & ~METHOD_LEGAL:04X}"] += 1
            if ma & 0x0007 in (0x0003, 0x0005, 0x0006, 0x0007):
                bad["conflicting visibility"] += 1
            has_code = "Code" in at
            if ma & (ACC_ABSTRACT | ACC_NATIVE) and has_code:
                bad["abstract/native with Code"] += 1
            if not ma & (ACC_ABSTRACT | ACC_NATIVE) and not has_code:
                bad[f"concrete without Code ({mn})"] += 1
    print(f"[*] parsed {tally['classes']}/{len(picked)} sampled entries")
    print(f"[*] {tally['fields']} fields, {tally['methods']} methods, "
          f"{len(empty)} with neither")
    if bad:
        print("[*] problems:")
        for k, v in bad.most_common(12):
            print(f"    {v:6d}  {k}")
    else:
        print("[*] no structural or flag problems in the sample")
    return 0


if __name__ == "__main__":
    sys.exit(main())
