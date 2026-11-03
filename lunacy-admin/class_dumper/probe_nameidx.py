"""Solve ConstMethod::_name_index / _signature_index in the hardened build.

The prior conclusion ("absent") came from a plain-u2 scan plus XOR keys. This
build's protected ClassFileParser decodes attribute_name_index with
rol16(x, 2) (DevPanelAgent.ini.example, RVA 0x16830E4), so stored CP indices
can be *rotated*. Rotations were never tested.

Two independent oracles, both run over the live snapshot:

  1. size_of_parameters. ConstMethod::_size_of_parameters (+0x2A) is known.
     A real signature satisfies param_slots(desc) + (0 if static else 1) == sop
     for *every* method. No ground truth needed, sample is ~250k methods.

  2. Known JDK names. java/lang/Object's methods are known, so the recovered
     name set must equal them.

Candidate transforms: identity, rol16/ror16 by 1..15, and each of those
composed with ^c / +c / -c (c solved, not enumerated). Offsets are taken from
the header, from the end of the ConstMethod, and relative to the code start.

    python probe_nameidx.py

Read-only.
"""

from __future__ import annotations

import argparse
import collections
import struct
import sys

import probe_snapshot
from procmem import ProcMem

T_UTF8 = 0x0A
ACC_STATIC = 0x0008
ACC_NATIVE = 0x0100
ACC_ABSTRACT = 0x0400

CM_IDNUM = 0x08
CM_MAX_LOCALS = 0x0E
CM_MAX_STACK = 0x12
CM_SOP = 0x2A
CM_SIZE = 0x38
CM_CODE = 0x40

OBJECT_METHODS = {
    "registerNatives", "hashCode", "equals", "toString", "notify", "notifyAll",
    "wait", "getClass", "clone", "finalize", "<init>",
}

GROUND_TRUTH = [
    "java/lang/Object", "java/lang/String", "java/lang/System",
    "java/lang/Math", "java/lang/StringBuilder", "java/lang/Integer",
    "java/lang/Thread", "java/lang/Class", "java/util/ArrayList",
    "java/lang/AbstractStringBuilder",
]


def rol16(x, k):
    k &= 15
    return ((x << k) | (x >> (16 - k))) & 0xFFFF


# name -> callable(raw) for the constant-free transforms
ROTATIONS = {"id": 0}
for _k in range(1, 16):
    ROTATIONS[f"rol{_k}"] = _k


def apply_rot(x, k):
    return rol16(x, k) if k else x


def param_slots(desc):
    """Local-variable slots used by a descriptor's parameters, or None."""
    if not desc.startswith("("):
        return None
    i, n = 1, 0
    end = desc.find(")")
    if end < 0:
        return None
    while i < end:
        c = desc[i]
        if c == "[":
            i += 1
            while i < end and desc[i] == "[":
                i += 1
            if i >= end:
                return None
            if desc[i] == "L":
                j = desc.find(";", i)
                if j < 0 or j > end:
                    return None
                i = j + 1
            else:
                i += 1
            n += 1
        elif c == "L":
            j = desc.find(";", i)
            if j < 0 or j > end:
                return None
            i = j + 1
            n += 1
        elif c in "BCFISZ":
            i += 1
            n += 1
        elif c in "JD":
            i += 1
            n += 2
        else:
            return None
    # return type must be well formed too
    r = desc[end + 1:]
    if not r:
        return None
    if r == "V":
        return n
    k = 0
    while k < len(r) and r[k] == "[":
        k += 1
    if k >= len(r):
        return None
    if r[k] == "L":
        if not r.endswith(";"):
            return None
    elif r[k] not in "BCDFIJSZ" or len(r) != k + 1:
        return None
    return n


def looks_like_name(s):
    if not s or len(s) > 200:
        return False
    if s in ("<init>", "<clinit>"):
        return True
    if s[0].isdigit():
        return False
    for ch in s:
        if not (ch.isalnum() or ch in "_$"):
            return False
    return True


class Pool:
    """One class's constant pool with its Utf8 strings decoded."""

    def __init__(self, p, cp, parsed, symcache):
        self.length, self.tags, self.slots = parsed
        self.utf8 = {}
        for i in range(1, self.length):
            if self.tags[i] != T_UTF8:
                continue
            v = struct.unpack_from("<Q", self.slots, 8 * i)[0] & ~3
            b = symcache.get(v)
            if b is None:
                head = p.read(v, 8)
                if not head:
                    continue
                ln = struct.unpack_from("<H", head, 0)[0]
                if not (0 < ln <= 0xFFFF):
                    continue
                b = p.read(v + 6, ln)
                if b is None:
                    continue
                symcache[v] = b
            try:
                self.utf8[i] = b.decode("utf-8")
            except UnicodeDecodeError:
                pass

    def get(self, i):
        return self.utf8.get(i)


def cm_offsets(blob, code_len_hint=None):
    """(label, byte offset) pairs to try inside one ConstMethod."""
    out = []
    for off in range(0, CM_CODE, 2):
        out.append((f"+0x{off:02X}", off))
    n = len(blob)
    for back in range(2, 0x42, 2):
        out.append((f"end-0x{back:02X}", n - back))
    return out


def collect(snap, p, want_names):
    """[(klass, name, Pool, [(m, cm, blob, acc)])] for the wanted classes."""
    by_name = {}
    for k, nm in snap["names"].items():
        if nm in want_names and nm not in by_name:
            by_name[nm] = k
    out = []
    for nm in want_names:
        k = by_name.get(nm)
        if not k:
            continue
        cp = snap["holder_to_cp"].get(k)
        parsed = snap["pools"].get(cp)
        if not parsed:
            continue
        pool = Pool(p, cp, parsed, snap["symcache"])
        ms = []
        for m, cm in snap["by_cp"].get(cp, []):
            words = None
            hdr = snap["cm_hdr"].get(cm)
            if not hdr:
                continue
            words = struct.unpack_from("<I", hdr, CM_SIZE)[0]
            if not (8 <= words <= 1 << 16):
                continue
            blob = p.read_partial(cm, 8 * words)
            if len(blob) < CM_CODE:
                continue
            ms.append((m, cm, blob, snap["m_acc"].get(m, 0)))
        if ms:
            out.append((k, nm, pool, ms))
    return out


def solve_signature_by_sop(groups, verbose=True):
    """Find (offset, rotation, op, const) whose Utf8 is a descriptor matching sop.

    A candidate constant is derived from one method's raw value and each
    plausible descriptor in its pool, then verified against every method.
    """
    rows = []
    for label, off in cm_offsets(groups[0][3][0][2]):
        # gather (raw, sop, static, pool) per method
        obs = []
        for _k, _nm, pool, ms in groups:
            for _m, _cm, blob, acc in ms:
                if off < 0 or off + 2 > len(blob):
                    continue
                raw = struct.unpack_from("<H", blob, off)[0]
                sop = struct.unpack_from("<H", blob, CM_SOP)[0]
                obs.append((raw, sop, bool(acc & ACC_STATIC), pool))
        if len(obs) < 8:
            continue
        for rname, rk in ROTATIONS.items():
            for op in ("id", "xor", "add", "sub"):
                cands = set()
                raw0, sop0, st0, pool0 = obs[0]
                g0 = apply_rot(raw0, rk)
                if op == "id":
                    cands.add(0)
                else:
                    for i, s in pool0.utf8.items():
                        if not s.startswith("("):
                            continue
                        ps = param_slots(s)
                        if ps is None or ps + (0 if st0 else 1) != sop0:
                            continue
                        if op == "xor":
                            cands.add(g0 ^ i)
                        elif op == "add":
                            cands.add((i - g0) & 0xFFFF)
                        else:
                            cands.add((g0 - i) & 0xFFFF)
                for c in cands:
                    ok = bad = 0
                    for raw, sop, st, pool in obs:
                        g = apply_rot(raw, rk)
                        if op == "id":
                            idx = g
                        elif op == "xor":
                            idx = g ^ c
                        elif op == "add":
                            idx = (g + c) & 0xFFFF
                        else:
                            idx = (g - c) & 0xFFFF
                        s = pool.get(idx)
                        if s is None or not s.startswith("("):
                            bad += 1
                            continue
                        ps = param_slots(s)
                        if ps is None or ps + (0 if st else 1) != sop:
                            bad += 1
                        else:
                            ok += 1
                    rate = ok / max(1, ok + bad)
                    if rate >= 0.5 and ok >= 8:
                        rows.append((rate, ok, bad, label, rname, op, c))
    rows.sort(reverse=True)
    if verbose:
        print("[*] signature candidates (sop oracle):")
        for r in rows[:15]:
            print(f"    rate={r[0]:.3f} ok={r[1]} bad={r[2]} at {r[3]} "
                  f"{r[4]} {r[5]} c=0x{r[6]:04X}")
        if not rows:
            print("    none")
    return rows


def solve_name_by_known(groups, verbose=True):
    """Find (offset, rotation, op, const) whose Utf8 is a method identifier."""
    rows = []
    for label, off in cm_offsets(groups[0][3][0][2]):
        obs = []
        for _k, _nm, pool, ms in groups:
            for _m, _cm, blob, acc in ms:
                if off < 0 or off + 2 > len(blob):
                    continue
                obs.append((struct.unpack_from("<H", blob, off)[0], pool))
        if len(obs) < 8:
            continue
        for rname, rk in ROTATIONS.items():
            for op in ("id", "xor", "add", "sub"):
                cands = set()
                raw0, pool0 = obs[0]
                g0 = apply_rot(raw0, rk)
                if op == "id":
                    cands.add(0)
                else:
                    for i, s in pool0.utf8.items():
                        if not looks_like_name(s):
                            continue
                        if op == "xor":
                            cands.add(g0 ^ i)
                        elif op == "add":
                            cands.add((i - g0) & 0xFFFF)
                        else:
                            cands.add((g0 - i) & 0xFFFF)
                for c in cands:
                    ok = bad = 0
                    for raw, pool in obs:
                        g = apply_rot(raw, rk)
                        if op == "id":
                            idx = g
                        elif op == "xor":
                            idx = g ^ c
                        elif op == "add":
                            idx = (g + c) & 0xFFFF
                        else:
                            idx = (g - c) & 0xFFFF
                        s = pool.get(idx)
                        if s is not None and looks_like_name(s):
                            ok += 1
                        else:
                            bad += 1
                    rate = ok / max(1, ok + bad)
                    if rate >= 0.5 and ok >= 8:
                        rows.append((rate, ok, bad, label, rname, op, c))
    rows.sort(reverse=True)
    if verbose:
        print("[*] name candidates (identifier oracle):")
        for r in rows[:15]:
            print(f"    rate={r[0]:.3f} ok={r[1]} bad={r[2]} at {r[3]} "
                  f"{r[4]} {r[5]} c=0x{r[6]:04X}")
        if not rows:
            print("    none")
    return rows


def report_object(groups, p):
    """Print Object's ConstMethod headers and its pool's method-name Utf8s."""
    for _k, nm, pool, ms in groups:
        if nm != "java/lang/Object":
            continue
        hits = {i: s for i, s in pool.utf8.items() if s in OBJECT_METHODS}
        print(f"[*] java/lang/Object pool length={pool.length} "
              f"utf8={len(pool.utf8)}")
        print(f"    known method-name Utf8 slots: "
              f"{sorted((i, s) for i, s in hits.items())}")
        sigs = {i: s for i, s in pool.utf8.items() if s.startswith("(")}
        print(f"    descriptor slots: {sorted(sigs.items())[:24]}")
        print(f"[*] {len(ms)} ConstMethods; header u2 dump "
              f"(idnum, sop, then every u2 0x00..0x40):")
        for m, cm, blob, acc in sorted(
                ms, key=lambda t: struct.unpack_from('<H', t[2], CM_IDNUM)[0]):
            u2 = struct.unpack_from("<32H", blob, 0)
            idn = struct.unpack_from("<H", blob, CM_IDNUM)[0]
            sop = struct.unpack_from("<H", blob, CM_SOP)[0]
            words = struct.unpack_from("<I", blob, CM_SIZE)[0]
            print(f"    id={idn:<3} sop={sop} acc=0x{acc & 0xFFFF:04X} "
                  f"words={words} len={len(blob)}")
            print("      " + " ".join(f"{v:04X}" for v in u2))
        break


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--snap", default=probe_snapshot.SNAP)
    ap.add_argument("--dump-object", action="store_true")
    args = ap.parse_args()

    snap = probe_snapshot.load(args.snap)
    print(f"[*] snapshot pid={snap['pid']} klasses={len(snap['klasses'])}")
    with ProcMem(snap["pid"]) as p:
        groups = collect(snap, p, GROUND_TRUTH)
        print(f"[*] ground truth classes: "
              f"{[(nm, len(ms)) for _k, nm, _pl, ms in groups]}")
        if not groups:
            print("!! no ground-truth classes in snapshot")
            return 3
        if args.dump_object:
            report_object(groups, p)
        solve_signature_by_sop(groups)
        solve_name_by_known(groups)
    return 0


if __name__ == "__main__":
    sys.exit(main())
