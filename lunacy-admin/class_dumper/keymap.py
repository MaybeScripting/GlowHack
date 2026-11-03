"""Decode ConstMethod's obfuscated name_index / signature_index.

This build does keep the two constant-pool indices that stock HotSpot puts in
the ConstMethod header, but stores them transformed, which is why a plain-u2
scan concluded they were absent:

    ConstMethod +0x14   encoded signature_index
    ConstMethod +0x28   encoded name_index

Both encodings are global bijections (the same stored value means the same
index in every class) but neither is affine, so they are recovered as tables
rather than as a formula. The recovery needs no ground truth and no guessed
transform:

  1. The true index must carry a Utf8 tag in *every* pool that stores the key.
     Intersecting those tag sets over thousands of unrelated pools leaves only
     the answer plus the indices that are Utf8 in literally every pool of this
     build (1 and 3).
  2. The encoding is injective, so an index belongs to one key. Ranking the
     survivors by how many keys could claim them separates the answer (claimed
     once) from the structural noise (claimed by every key).
  3. Whatever is still tied is settled by reading the symbol: a name must look
     like an identifier, a descriptor must parse and its parameter slots must
     equal ConstMethod::_size_of_parameters while its return type must equal
     ConstMethod::_result_type.

Step 3 alone would be enough for the common cases, but steps 1 and 2 are what
make the result independent of any assumption about what the names should be.
"""

from __future__ import annotations

import collections
import struct

CM_IDNUM = 0x08
CM_CODE_KEY = 0x0C
CM_MAX_LOCALS = 0x0E
CM_RESULT_TYPE = 0x10
CM_MAX_STACK = 0x12
CM_SIG_KEY = 0x14
CM_CONSTANTS = 0x18
CM_NAME_KEY = 0x28
CM_SOP = 0x2A

T_UTF8 = 0x0A
ACC_STATIC = 0x0008

# BasicType -> the descriptor return character(s) it stands for
BASIC_TYPE = {
    4: "Z", 5: "C", 6: "F", 7: "D", 8: "B", 9: "S", 10: "I", 11: "J",
    12: "L", 13: "[", 14: "V",
}

VALIDATE_POOLS = 16     # pools sampled per key when reading real symbols


def param_slots(desc):
    """Parameter slots of a descriptor, or None if it is not well formed."""
    if not desc.startswith("("):
        return None
    end = desc.find(")")
    if end < 0:
        return None
    i, n = 1, 0
    while i < end:
        c = desc[i]
        if c == "[":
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
            i, n = i + 1, n + 1
        elif c in "JD":
            i, n = i + 1, n + 2
        else:
            return None
    r = desc[end + 1:]
    if not r:
        return None
    k = 0
    while k < len(r) and r[k] == "[":
        k += 1
    if k >= len(r):
        return None
    if r[k] == "L":
        return n if r.endswith(";") else None
    if r[k] in "BCDFIJSZV" and len(r) == k + 1:
        return n
    return None


def return_char(desc):
    j = desc.find(")")
    return desc[j + 1:] if j >= 0 else ""


def looks_like_name(s):
    if not s or len(s) > 255:
        return False
    if s in ("<init>", "<clinit>"):
        return True
    if s[0].isdigit():
        return False
    return all(ch.isalnum() or ch in "_$" for ch in s)


def desc_matches(desc, sop, static, result_type):
    ps = param_slots(desc)
    if ps is None or ps + (0 if static else 1) != sop:
        return False
    want = BASIC_TYPE.get(result_type)
    r = return_char(desc)
    if not want or not r:
        return False
    if want == "L":
        return r[0] in "L["
    if want == "[":
        return r[0] == "["
    return r == want


def utf8_mask(tags):
    """Bitset, as a Python int, of every Utf8 index in one pool's tag array."""
    ba = bytearray((len(tags) + 7) // 8)
    pos = tags.find(b"\x0a", 1)
    while pos >= 0:
        ba[pos >> 3] |= 1 << (pos & 7)
        pos = tags.find(b"\x0a", pos + 1)
    return int.from_bytes(bytes(ba), "little")


def _set_bits(v, limit=24):
    out = []
    i = 0
    while v and len(out) < limit:
        low = v & -v
        b = low.bit_length() - 1
        out.append(b)
        v ^= low
        i += 1
    return out


class Observations:
    """Everything the solver needs about one ConstMethod."""

    __slots__ = ("cp", "name_key", "sig_key", "sop", "static", "result_type")

    def __init__(self, cp, blob, acc):
        self.cp = cp
        self.name_key = struct.unpack_from("<H", blob, CM_NAME_KEY)[0]
        self.sig_key = struct.unpack_from("<H", blob, CM_SIG_KEY)[0]
        self.sop = struct.unpack_from("<H", blob, CM_SOP)[0]
        self.static = bool(acc & ACC_STATIC)
        self.result_type = struct.unpack_from("<H", blob, CM_RESULT_TYPE)[0]


class KeyMap:
    """Stored key -> constant-pool index, for names and for signatures."""

    def __init__(self):
        self.name = {}
        self.sig = {}
        self.stats = collections.Counter()

    # -- solving -----------------------------------------------------------

    def solve(self, obs, tags_of, utf8_at, progress=None):
        """`obs` is an iterable of Observations.

        `tags_of(cp)` -> tag bytes. `utf8_at(cp, i)` -> str or None.
        """
        rows = list(obs)
        for field, table in (("name_key", self.name), ("sig_key", self.sig)):
            is_sig = field == "sig_key"
            by_key = collections.defaultdict(list)
            for r in rows:
                by_key[getattr(r, field)].append(r)

            mask_cache = {}
            cand = {}
            for key, group in by_key.items():
                acc = None
                for r in group:
                    m = mask_cache.get(r.cp)
                    if m is None:
                        t = tags_of(r.cp)
                        if t is None:
                            continue
                        m = utf8_mask(t)
                        mask_cache[r.cp] = m
                    acc = m if acc is None else (acc & m)
                    if not acc:
                        break
                cand[key] = acc or 0

            # An index belongs to one key, so an index that every key could
            # claim is structural (1 and 3 here), not the answer.
            claims = collections.Counter()
            for m in cand.values():
                for i in _set_bits(m):
                    claims[i] += 1

            for key, m in cand.items():
                opts = _set_bits(m)
                if not opts:
                    self.stats[f"{field}_no_candidate"] += 1
                    continue
                if len(opts) == 1:
                    table[key] = opts[0]
                    self.stats[f"{field}_unique_tag"] += 1
                    continue
                fewest = min(claims[i] for i in opts)
                short = [i for i in opts if claims[i] == fewest]
                if len(short) == 1 and fewest * 4 < claims[
                        max(opts, key=lambda i: claims[i])]:
                    table[key] = short[0]
                    self.stats[f"{field}_by_injectivity"] += 1
                    continue
                pick = self._by_symbol(by_key[key], opts, is_sig, utf8_at)
                if pick is None:
                    self.stats[f"{field}_unresolved"] += 1
                else:
                    table[key] = pick
                    self.stats[f"{field}_by_symbol"] += 1
            if progress:
                progress(field, len(table), len(by_key))
        return self

    @staticmethod
    def _by_symbol(group, opts, is_sig, utf8_at):
        score = collections.Counter()
        for r in group[:VALIDATE_POOLS]:
            for i in opts:
                s = utf8_at(r.cp, i)
                if s is None:
                    continue
                if is_sig:
                    if desc_matches(s, r.sop, r.static, r.result_type):
                        score[i] += 1
                elif looks_like_name(s):
                    score[i] += 1
        if not score:
            return None
        ranked = score.most_common()
        if len(ranked) > 1 and ranked[1][1] >= ranked[0][1]:
            return None
        return ranked[0][0]

    # -- use ---------------------------------------------------------------

    def indices(self, blob):
        """(name_index, signature_index) for a ConstMethod blob, or (None, None)."""
        if len(blob) < CM_SOP + 2:
            return None, None
        n = self.name.get(struct.unpack_from("<H", blob, CM_NAME_KEY)[0])
        s = self.sig.get(struct.unpack_from("<H", blob, CM_SIG_KEY)[0])
        return n, s

    def to_json(self):
        return {"name": {str(k): v for k, v in self.name.items()},
                "sig": {str(k): v for k, v in self.sig.items()}}

    @classmethod
    def from_json(cls, d):
        km = cls()
        km.name = {int(k): v for k, v in (d.get("name") or {}).items()}
        km.sig = {int(k): v for k, v in (d.get("sig") or {}).items()}
        return km


def closed_form_report(table, label):
    """Test the recovered map against affine / rotational / product forms."""
    pairs = sorted((i, k) for k, i in table.items())
    if len(pairs) < 8:
        print(f"[*] {label}: too few pairs to test")
        return
    inv = {i: k for i, k in pairs}
    print(f"[*] {label}: {len(pairs)} (index, key) pairs, "
          f"index {pairs[0][0]}..{pairs[-1][0]}")

    # GF(2) affine: key(a) ^ key(b) must depend only on a ^ b.
    diff = {}
    bad = tot = 0
    for i1, k1 in pairs[:400]:
        for i2, k2 in pairs[:400]:
            if i1 >= i2:
                continue
            d = i1 ^ i2
            v = k1 ^ k2
            tot += 1
            if d in diff and diff[d] != v:
                bad += 1
            else:
                diff.setdefault(d, v)
    print(f"    GF(2)-affine: {bad}/{tot} contradictions "
          f"({'consistent' if bad == 0 else 'NOT affine'})")

    # key = (index * A + B) mod 2^16
    hit = 0
    (i0, k0), (i1, k1) = pairs[0], pairs[1]
    for A in range(1, 0x10000, 2):
        if ((i1 - i0) * A - (k1 - k0)) & 0xFFFF:
            continue
        B = (k0 - i0 * A) & 0xFFFF
        n = sum(1 for i, k in pairs if (i * A + B) & 0xFFFF == k)
        hit = max(hit, n)
    print(f"    best (index*A+B) mod 2^16 explains {hit}/{len(pairs)}")

    # rol16(index, r) ^ C and rol16(index ^ C, r)
    best = (0, None)
    for r in range(16):
        for form in ("post", "pre"):
            c0 = None
            for i, k in pairs:
                v = ((i << r) | (i >> (16 - r))) & 0xFFFF if r else i
                c0 = (k ^ v) if form == "post" else None
                break
            if form == "pre":
                continue
            n = 0
            for i, k in pairs:
                v = ((i << r) | (i >> (16 - r))) & 0xFFFF if r else i
                if v ^ c0 == k:
                    n += 1
            if n > best[0]:
                best = (n, f"rol16(i,{r})^0x{c0:04X}")
    print(f"    best rotation+xor explains {best[0]}/{len(pairs)} ({best[1]})")

    lowmask = 0xFFFF
    for _i, k in pairs:
        lowmask &= ~(k ^ pairs[0][1]) & 0xFFFF
    print(f"    bits identical in every key: 0x{lowmask:04X}")
    mod = collections.Counter(k & 7 for _i, k in pairs)
    print(f"    key mod 8 distribution: {dict(mod)}")
