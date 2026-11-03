"""Finish the stored-key -> CP-index map and validate it against real symbols.

probe_encmap narrowed every key to {1, 3, x}: indices 1 and 3 carry a Utf8 tag
in every pool in this build, so the tag intersection can never rule them out.
This pass reads the actual Utf8 at each surviving candidate in a sample of the
pools that use the key and keeps the candidate that is a plausible method name
(for +0x28) or a descriptor whose parameter slots match _size_of_parameters and
whose return type matches _result_type (for +0x14).

Also checks whether +0x0C is the *code size* under the same encoding, which
would replace the constraint solver in code_extent.py.

    python probe_decode.py

Writes _scratch/keymap.json. Read-only with respect to the target.
"""

from __future__ import annotations

import argparse
import collections
import json
import os
import struct
import sys

import probe_encmap as pe
import probe_nameidx as pn
import probe_snapshot
from procmem import ProcMem

HERE = os.path.dirname(os.path.abspath(__file__))
OUT = os.path.join(HERE, "_scratch", "keymap.json")

SAMPLE_POOLS = 12
BASIC_TYPE = {
    4: "Z", 5: "C", 6: "F", 7: "D", 8: "B", 9: "S", 10: "I", 11: "J",
    12: "L", 13: "[", 14: "V",
}


class SymReader:
    def __init__(self, p, cache):
        self.p = p
        self.cache = cache

    def utf8_at(self, pool, i):
        length, tags, slots = pool
        if not (0 < i < length) or tags[i] != pe.T_UTF8:
            return None
        v = struct.unpack_from("<Q", slots, 8 * i)[0] & ~3
        b = self.cache.get(v)
        if b is None:
            head = self.p.read(v, 8)
            if not head:
                return None
            ln = struct.unpack_from("<H", head, 0)[0]
            if not (0 < ln <= 0xFFFF):
                return None
            b = self.p.read(v + 6, ln)
            if b is None:
                return None
            self.cache[v] = b
        try:
            return b.decode("utf-8")
        except UnicodeDecodeError:
            return None


def gather(snap, field):
    """key -> [(cp, sop, static, result type)] for every method."""
    by_key = collections.defaultdict(list)
    for cp, pairs in snap["by_cp"].items():
        if cp not in snap["pools"]:
            continue
        for m, cm in pairs:
            blob = snap["cm_hdr"].get(cm)
            if not blob or len(blob) < 0x40:
                continue
            key = struct.unpack_from("<H", blob, field)[0]
            by_key[key].append((
                cp,
                struct.unpack_from("<H", blob, pe.CM_SOP)[0],
                bool(snap["m_acc"].get(m, 0) & pn.ACC_STATIC),
                struct.unpack_from("<H", blob, pe.CM_RESULT_TYPE)[0],
            ))
    return by_key


def desc_ok(s, sop, static, rt):
    if not s or not s.startswith("("):
        return False
    ps = pn.param_slots(s)
    if ps is None:
        return False
    if ps + (0 if static else 1) != sop:
        return False
    want = BASIC_TYPE.get(rt)
    r = s[s.find(")") + 1:]
    if not r or not want:
        return False
    if want == "L":
        return r.startswith("L") or r.startswith("[")
    if want == "[":
        return r.startswith("[")
    return r == want


def resolve(snap, sr, field, cand, is_sig):
    """key -> (index, sample string) picked from the surviving candidates."""
    by_key = gather(snap, field)
    out, unresolved = {}, []
    for key, rows in by_key.items():
        mask = cand.get(key)
        if not mask:
            unresolved.append((key, "no candidate", len(rows)))
            continue
        options = pe.bits(mask, limit=12)
        if len(options) == 1:
            out[key] = (options[0], None)
            continue
        score = collections.Counter()
        sample = {}
        for cp, sop, static, rt in rows[:SAMPLE_POOLS]:
            pool = snap["pools"][cp]
            for i in options:
                s = sr.utf8_at(pool, i)
                if s is None:
                    continue
                good = (desc_ok(s, sop, static, rt) if is_sig
                        else pn.looks_like_name(s))
                if good:
                    score[i] += 1
                    sample.setdefault(i, s)
        if not score:
            unresolved.append((key, f"no option validated {options}", len(rows)))
            continue
        best, n = score.most_common(1)[0]
        rival = [c for i, c in score.most_common() if i != best]
        if rival and rival[0] >= n:
            unresolved.append((key, f"tie {score.most_common(3)}", len(rows)))
            continue
        out[key] = (best, sample.get(best))
    return out, unresolved, by_key


def show_object(snap, sr, name_map, sig_map):
    """Print java/lang/Object decoded end to end."""
    kl = None
    for k, nm in snap["names"].items():
        if nm == "java/lang/Object":
            kl = k
            break
    if not kl:
        return
    cp = snap["holder_to_cp"][kl]
    pool = snap["pools"][cp]
    print("[*] java/lang/Object decoded:")
    rows = []
    for m, cm in snap["by_cp"][cp]:
        blob = snap["cm_hdr"].get(cm)
        if not blob:
            continue
        nk = struct.unpack_from("<H", blob, pe.CM_NAME_KEY)[0]
        sk = struct.unpack_from("<H", blob, pe.CM_SIG_KEY)[0]
        ck = struct.unpack_from("<H", blob, pe.CM_CODE_KEY)[0]
        ni = name_map.get(nk, (None,))[0]
        si = sig_map.get(sk, (None,))[0]
        nm_s = sr.utf8_at(pool, ni) if ni else None
        ds_s = sr.utf8_at(pool, si) if si else None
        rows.append((struct.unpack_from("<H", blob, 0x08)[0], nm_s, ds_s,
                     snap["m_acc"].get(m, 0) & 0xFFFF, nk, sk, ck))
    for idn, nm_s, ds_s, acc, nk, sk, ck in sorted(rows):
        print(f"    id={idn:<3} acc=0x{acc:04X}  {nm_s}{ds_s}"
              f"   [name 0x{nk:04X} sig 0x{sk:04X} code 0x{ck:04X}]")


def code_size_check(snap, merged):
    """Is +0x0C the code size under the same encoding?"""
    ok = miss = 0
    examples = []
    hist = collections.Counter()
    for cm, blob in snap["cm_hdr"].items():
        if len(blob) < 0x40:
            continue
        ck = struct.unpack_from("<H", blob, pe.CM_CODE_KEY)[0]
        words = struct.unpack_from("<I", blob, 0x38)[0]
        avail = 8 * words - 0x40
        v = merged.get(ck)
        if v is None:
            miss += 1
            continue
        ok += 1
        hist[v <= max(0, avail)] += 1
        if len(examples) < 12:
            examples.append((ck, v, avail))
    print(f"[*] +0x0C decodes through the same map for {ok} methods, "
          f"{miss} keys absent from the map")
    print(f"    decoded value fits in the ConstMethod tail: {dict(hist)}")
    print(f"    examples (key, decoded, bytes available after header): "
          f"{examples}")


def structure(merged):
    inv = {}
    for k, i in merged.items():
        inv.setdefault(i, k)
    xs = sorted(inv)
    print(f"[*] map covers {len(xs)} distinct indices, "
          f"min={xs[0]} max={xs[-1]}")
    print("[*] index -> key for powers of two and small indices:")
    for i in [1, 2, 3, 4, 5, 6, 7, 8, 15, 16, 17, 31, 32, 33, 63, 64, 65,
              127, 128, 255, 256, 511, 512, 1023, 1024]:
        if i in inv:
            print(f"      {i:<6} 0x{inv[i]:04X}  {inv[i]:016b}")
    lin = tot = 0
    for a in xs:
        b = a ^ 1
        if b in inv:
            tot += 1
            if (inv[a] ^ inv[b]).bit_count() == 1:
                lin += 1
    print(f"[*] index pairs differing in bit0 whose keys differ in one bit: "
          f"{lin}/{tot}")


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--snap", default=probe_snapshot.SNAP)
    ap.add_argument("--out", default=OUT)
    args = ap.parse_args()
    snap = probe_snapshot.load(args.snap)

    ncand = {k: v[0] for k, v in
             pe.solve(snap, pe.CM_NAME_KEY, pe.utf8_mask).items()}
    scand = {k: v[0] for k, v in
             pe.solve(snap, pe.CM_SIG_KEY, pe.utf8_mask).items()}
    print(f"[*] candidates: name {len(ncand)} keys, sig {len(scand)} keys")

    with ProcMem(snap["pid"]) as p:
        sr = SymReader(p, snap["symcache"])
        name_map, nun, _ = resolve(snap, sr, pe.CM_NAME_KEY, ncand, False)
        sig_map, sun, _ = resolve(snap, sr, pe.CM_SIG_KEY, scand, True)
        print(f"[*] name keys resolved {len(name_map)}/{len(ncand)} "
              f"unresolved {len(nun)} {nun[:5]}")
        print(f"[*] sig  keys resolved {len(sig_map)}/{len(scand)} "
              f"unresolved {len(sun)} {sun[:5]}")

        merged = {}
        conflict = 0
        for k, (i, _s) in list(sig_map.items()) + list(name_map.items()):
            if k in merged and merged[k] != i:
                conflict += 1
            merged[k] = i
        print(f"[*] merged key map: {len(merged)} entries, "
              f"{conflict} name/sig conflicts")
        both = set(name_map) & set(sig_map)
        agree = sum(1 for k in both if name_map[k][0] == sig_map[k][0])
        print(f"[*] keys used for both name and signature: {len(both)}, "
              f"agree {agree}")

        show_object(snap, sr, name_map, sig_map)
        structure(merged)
        code_size_check(snap, merged)

    os.makedirs(os.path.dirname(args.out), exist_ok=True)
    with open(args.out, "w", encoding="utf-8") as f:
        json.dump({str(k): v for k, v in merged.items()}, f)
    print(f"[*] wrote {args.out} ({len(merged)} entries)")
    return 0


if __name__ == "__main__":
    sys.exit(main())
