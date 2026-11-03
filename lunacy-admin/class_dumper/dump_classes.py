"""Dump reconstructed .class files from the live STALCRAFT JVM into a JAR.

Read-only: PROCESS_VM_READ | PROCESS_QUERY_INFORMATION only.

    python dump_classes.py --pid 24204 --out out/classes.jar
    python dump_classes.py --pid 24204 --limit 50 --out out/smoke.jar
    python dump_classes.py --wait 600
"""

from __future__ import annotations

import argparse
import collections
import os
import re
import struct
import sys
import time
import zipfile

import builder
import calibrate
import cmnames
import cpcache
import cpsym
import fields as fld
import hotspot
import jvm9
import live_bodies
import names
from code_extent import CodeExtent
from layout import Layout
from procmem import ProcMem, find_pid
from transcode import Transcoder

SHORT_ID = re.compile(r"^\d{1,6}$")
LONG_ID = re.compile(r"^\d{7,}$")


def human(n):
    n = float(n)
    for u in ("B", "K", "M", "G"):
        if n < 1024 or u == "G":
            return f"{n:.1f}{u}"
        n /= 1024.0


def wait_for_process(timeout, interval=5):
    deadline = time.time() + timeout
    while time.time() < deadline:
        pid = find_pid()
        if pid:
            return pid
        print(f"  ... waiting for stalzone.exe ({int(deadline - time.time())}s left)",
              flush=True)
        time.sleep(interval)
    return None


def classify_name(n):
    if not n:
        return "none"
    if n.startswith("java/") or n.startswith("javax/") or n.startswith("jdk/") or n.startswith("sun/"):
        return "jdk"
    if SHORT_ID.fullmatch(n):
        return "short"
    if LONG_ID.fullmatch(n):
        return "long"
    return "other"


def read_cm_blob(p, cm, lay: Layout):
    hdr = p.read(cm, lay.cm_code)
    if not hdr:
        return None
    words = struct.unpack_from("<I", hdr, lay.cm_size)[0]
    if not (8 <= words <= 1 << 16):
        return None
    blob = p.read(cm, 8 * words)
    if blob is None:
        blob = p.read_partial(cm, 8 * words)
        if len(blob) < lay.cm_code + 1:
            return None
    return blob


ACC_INTERFACE = 0x0200
ACC_ABSTRACT = 0x0400
ACC_ANNOTATION = 0x2000
ACC_ENUM = 0x4000


def write_census(path, rows):
    """Break the classes that came out with no members down by what they are.

    The verdict is evidence-based rather than a guess from the access flags:
    `live` is how many Method objects the process itself holds for the class, so
    live == 0 means the VM has nothing to give and the empty result is faithful,
    while live > 0 means we were handed methods and emitted none, which is the
    only honest definition of remaining data loss here.
    """
    buckets = collections.Counter()
    lost = []
    for name, acc, live in rows:
        if acc & ACC_ANNOTATION:
            kind = "annotation"
        elif acc & ACC_INTERFACE:
            kind = "interface"
        elif acc & ACC_ENUM:
            kind = "enum"
        elif acc & ACC_ABSTRACT:
            kind = "abstract class"
        else:
            kind = "concrete class"
        verdict = "faithful (VM has no methods)" if live == 0 else "data loss"
        buckets[(kind, verdict)] += 1
        if live:
            lost.append((name, acc, live))
    print(f"[*] empty classes (0 fields and 0 methods): {len(rows)}")
    for (kind, verdict), n in sorted(buckets.items()):
        print(f"    {kind:<16} {verdict:<10} {n}")
    os.makedirs(os.path.dirname(os.path.abspath(path)) or ".", exist_ok=True)
    with open(path, "w", encoding="utf-8") as f:
        f.write(f"# empty classes: {len(rows)}\n")
        for (kind, verdict), n in sorted(buckets.items()):
            f.write(f"# {kind}\t{verdict}\t{n}\n")
        for name, acc, live in sorted(rows):
            f.write(f"{name}\tacc=0x{acc:04X}\tlive_methods={live}\n")
    print(f"[*] census: {path} ({len(lost)} unexplained)")


def dump_one(b, tgt, klass, name, cp, provider):
    data, stats = b.build(klass, name, cp, method_provider=provider)
    return data, stats


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--pid", type=int, default=None)
    ap.add_argument("--out", default="out/classes.jar")
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--wait", type=int, default=0)
    ap.add_argument("--failed-log", default="out/failures.txt")
    ap.add_argument("--layout", default="layout.json")
    ap.add_argument("--no-calibrate", action="store_true")
    ap.add_argument("--no-code", action="store_true",
                    help="stub method bodies only (skip Method/ConstMethod scan)")
    ap.add_argument("--no-xref", action="store_true")
    ap.add_argument("--no-fields", action="store_true",
                    help="skip InstanceKlass field-table recovery")
    ap.add_argument("--no-cm-names", action="store_true",
                    help="skip ConstMethod name/signature index decoding")
    ap.add_argument("--keymap", default="_scratch/keymap.json")
    ap.add_argument("--resolve-keymap", action="store_true",
                    help="re-solve the ConstMethod key tables instead of reusing")
    ap.add_argument("--census", default="out/empty_census.txt")
    ap.add_argument("--only-kind", default="",
                    help="comma list: short,long,jdk,other — dump only those name kinds")
    args = ap.parse_args()

    pid = args.pid or find_pid()
    if not pid and args.wait:
        pid = wait_for_process(args.wait)
    if not pid:
        print("!! no stalzone.exe / stalzonew.exe. Pass --pid or --wait N.")
        return 2

    os.makedirs(os.path.dirname(os.path.abspath(args.out)) or ".", exist_ok=True)
    t0 = time.time()
    print(f"[*] target pid = {pid}")

    with ProcMem(pid) as p:
        if args.no_calibrate and os.path.exists(args.layout):
            lay = Layout.load(args.layout)
            current_base, current_size, _ = calibrate.jvm_module(p)
            if lay.pid != pid or lay.jvm_base != current_base or lay.jvm_size != current_size:
                print("!! Cached layout belongs to a different JVM session")
                return 4
            print(f"[*] loaded {args.layout}")
        else:
            lay = calibrate.calibrate(p, args.layout)
        jvm9.apply_layout(lay)

        tgt = hotspot.Target(p, lay)
        tgt.load_class_space()
        total_cs = sum(len(d) for _, d in tgt.cs_blobs)
        print(f"[*] compressed class space: {len(tgt.cs_blobs)} region(s), {human(total_cs)}")

        klasses = tgt.find_klasses()
        print(f"[*] InstanceKlass found: {len(klasses)}")
        if not klasses:
            print("!! no klasses after calibration")
            return 3

        if not lay.vt_constant_pool or (not args.no_code and not lay.vt_method):
            print("!! Unsupported JVM: ConstantPool or Method vtable was not validated; refusing to emit a misleading dump")
            return 4

        print("[*] scanning metaspace for ConstantPool"
              + ("" if args.no_code else " + Method") + " vtables ...")
        fps = {"cp": lay.vt_constant_pool}
        if not args.no_code:
            fps["m"] = lay.vt_method
        found = tgt.scan_metaspace(fps)
        tgt.find_pools(found.get("cp"))
        print(f"[*] ConstantPool objects: {len(tgt.pools)}; "
              f"attached: {len(tgt.holder_to_cp)} "
              f"({100 * len(tgt.holder_to_cp) / max(1, len(klasses)):.1f}%)")
        if not tgt.holder_to_cp:
            print("!! No verified ConstantPools attached; refusing to emit a misleading dump")
            return 4
        if not args.no_code:
            tgt.find_methods(found.get("m"))
            print(f"[*] Method objects: {len(tgt.methods)}; "
                  f"grouped by CP: {len(tgt.by_cp)}")

        # Warm names (CP this_class).
        kind_counts = collections.Counter()
        examples = collections.defaultdict(list)
        for k in klasses:
            n = tgt.klass_name(k)
            kind = classify_name(n)
            kind_counts[kind] += 1
            if n and len(examples[kind]) < 8:
                examples[kind].append(n)
        print("[*] names (CP this_class):")
        for k in ("short", "long", "jdk", "other", "none"):
            print(f"    {k:<6} {kind_counts[k]:<8}  e.g. {examples.get(k, [])[:5]}")

        mi = None
        if not args.no_xref:
            print("[*] building global member index ...")

            def prog(n, tot, idx):
                print(f"    xref {n}/{tot}  classes={len(idx.by_class)} "
                      f"refs={idx.refs}  ({time.time() - t0:.0f}s)", flush=True)

            import xref
            mi = xref.build(tgt, progress=prog)
            print(f"[*] member index: {len(mi.by_class)} classes, {mi.refs} refs")

        ext = tc = pools = None
        if not args.no_code:
            ext = CodeExtent()
            tc = Transcoder()
            pools = {}
            print("[*] reading ConstantPoolCache maps for linked classes ...")
            n_pool = 0
            for cp in tgt.holder_to_cp.values():
                info = cpcache.read_pool(p, cp, tgt.symcache)
                if info:
                    pools[cp] = info
                    n_pool += 1
            print(f"[*] cpcache readable: {n_pool}/{len(tgt.holder_to_cp)}")

        syms = cpsym.PoolSymbols(tgt)
        pool_cache = cmnames.PoolCache(tgt)
        fld.bind_symbols(syms)

        km = None
        if not args.no_code and not args.no_cm_names:
            km = cmnames.build_keymap(
                tgt, p, syms, pools=pool_cache, cache_path=args.keymap,
                rebuild=args.resolve_keymap)

        field_provider = None
        field_stats = collections.Counter()
        if not args.no_fields:
            def field_provider(klass, cp_addr, pool, _fs=field_stats):
                hit = fld.locate_table(p, cp_addr, pool, syms.utf8_at)
                if not hit:
                    _fs["no_table"] += 1
                    return None
                _fs["tables"] += 1
                _fs["fields"] += len(hit[1])
                return hit[1]

        bld = builder.ClassBuilder(tgt, member_index=mi,
                                   field_provider=field_provider)
        census = []
        name_hits = collections.Counter()
        attempted = written = 0
        fails = collections.Counter()
        fail_lines = []
        seen_names = {}
        agg = collections.Counter()
        kind_written = collections.Counter()

        todo = klasses[: args.limit] if args.limit else klasses
        only = {x.strip() for x in args.only_kind.split(",") if x.strip()}
        if only:
            filtered = []
            for k in klasses:
                n = tgt.klass_name(k)
                if classify_name(n) in only:
                    filtered.append(k)
                if args.limit and len(filtered) >= args.limit:
                    break
            todo = filtered
            print(f"[*] filtered to {len(todo)} classes kind={sorted(only)}")
        with zipfile.ZipFile(args.out, "w", zipfile.ZIP_DEFLATED, compresslevel=6) as z:
            for n, klass in enumerate(todo):
                attempted += 1
                step = 10 if args.limit and args.limit <= 200 else 2500
                if n and n % step == 0:
                    print(f"    {n}/{len(todo)}  written={written} "
                          f"failed={sum(fails.values())} ({time.time() - t0:.0f}s)",
                          flush=True)
                try:
                    name = tgt.klass_name(klass)
                    if not name:
                        fails["no_name"] += 1
                        fail_lines.append(f"0x{klass:X}\tno_name")
                        continue
                    if name.startswith("[") or ";" in name:
                        fails["not_a_class_name"] += 1
                        continue
                    cp = tgt.holder_to_cp.get(klass)
                    if cp is None:
                        fails["no_constant_pool"] += 1
                        fail_lines.append(f"0x{klass:X}\tno_constant_pool\t{name}")
                        continue

                    provider = None
                    nr = None
                    if pools is not None and cp in tgt.by_cp:
                        pairs = tgt.by_cp[cp]
                        blobs = []
                        for m, cm in pairs:
                            blob = read_cm_blob(p, cm, lay)
                            if blob:
                                blobs.append((m, cm, blob))
                        pool_info = pools.get(cp)
                        cands = set()
                        if mi is not None:
                            _xf, xm = mi.split(name)
                            cands |= set(xm)
                        nr = (cmnames.Resolver(km, syms, pool_cache.get(cp))
                              if km else None)
                        if blobs:
                            def provider(const_base, _blobs=blobs, _pool=pool_info,
                                         _cands=cands, _nr=nr):
                                return live_bodies.prepare_live(
                                    _blobs, p, _pool, const_base=const_base,
                                    ext=ext, tc=tc, candidates=_cands,
                                    name_index=_nr)

                    data, stats = bld.build(klass, name, cp, method_provider=provider)
                    agg.update(stats)
                    if nr is not None:
                        name_hits["name+desc"] += nr.hits
                        name_hits["name_only"] += nr.name_only
                        name_hits["undecoded"] += nr.misses
                    if not stats.get("fields") and not stats.get("methods"):
                        census.append((name, tgt.access_flags(klass),
                                       len(tgt.by_cp.get(cp, ()))))
                    entry = name + ".class"
                    if entry in seen_names:
                        entry = f"{name}__{klass:x}.class"
                        fails["duplicate_name"] += 1
                    seen_names[entry] = 1
                    z.writestr(entry, data)
                    written += 1
                    kind_written[classify_name(name)] += 1
                except Exception as e:
                    fails[type(e).__name__] += 1
                    fail_lines.append(f"0x{klass:X}\t{type(e).__name__}\t{e}")

        dt = time.time() - t0
        print(f"[*] done in {dt:.1f}s")
        print(f"[*] attempted={attempted} written={written} failed={sum(fails.values())}")
        print(f"[*] written by name kind: {dict(kind_written)}")
        if fails:
            print(f"[*] failures: {dict(fails)}")
        if agg:
            interesting = {k: agg[k] for k in (
                "fields", "methods", "real_fields", "live_methods",
                "live_transcoded", "live_named", "live_synthetic",
                "live_stubbed", "live_failed", "live_native_abstract",
                "unknown_tags", "missing_sym",
                "typed_fallback", "xref_fields", "xref_methods")
                if agg.get(k)}
            print(f"[*] builder stats: {interesting}")
        if field_stats:
            print(f"[*] field tables: {dict(field_stats)}")
        if name_hits:
            tot = sum(name_hits.values()) or 1
            print("[*] ConstMethod name decoding: "
                  + ", ".join(f"{k}={v} ({100 * v / tot:.1f}%)"
                              for k, v in name_hits.items()))
        write_census(args.census, census)

        # Record what this run actually measured, so layout.json stays a true
        # description of the process it was calibrated against.
        lay.field_tables_found = field_stats.get("tables", 0)
        lay.field_count_total = field_stats.get("fields", 0)
        if km:
            lay.cm_name_keys_decoded = len(km.name)
            lay.cm_signature_keys_decoded = len(km.sig)
        lay.save(args.layout)
        print(f"[*] layout: {args.layout} updated with field and keymap results")
        print(f"[*] jar: {args.out} ({human(os.path.getsize(args.out))})")

        fail_path = args.failed_log
        os.makedirs(os.path.dirname(os.path.abspath(fail_path)) or ".", exist_ok=True)
        with open(fail_path, "w", encoding="utf-8") as f:
            f.write(f"# attempted={attempted} written={written}\n")
            for line in fail_lines:
                f.write(line + "\n")
        print(f"[*] failures log: {fail_path} ({len(fail_lines)} lines)")
        return 0 if written else 4


if __name__ == "__main__":
    sys.exit(main())
