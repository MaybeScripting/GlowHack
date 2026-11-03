"""Recover real method names from ConstMethod, live.

Two parts:

  build_keymap  solves the build-wide stored-key -> constant-pool-index tables
                (see keymap.py for why they are tables and not a formula) from
                every ConstMethod in the process, and caches the result so a
                re-dump does not have to redo it.

  Resolver      per-class adapter that live_bodies.prepare_live can call as
                `name_index`, turning a ConstMethod blob into (name, descriptor).
"""

from __future__ import annotations

import json
import os
import struct
import time

import keymap

CM_HDR = 0x2C           # everything the solver reads lives below this
KEYMAP_CACHE = "keymap.json"

# Once a key's candidate set is this small and this many pools have agreed,
# further intersection cannot teach us anything worth the reads.
SETTLED_BITS = 2
SETTLED_POOLS = 48


def _capped_solve(km, rows, tags_of, utf8_at, progress=None):
    """keymap.KeyMap.solve, but stops intersecting a key once it has settled."""
    import collections

    for field, table in (("name_key", km.name), ("sig_key", km.sig)):
        is_sig = field == "sig_key"
        by_key = collections.defaultdict(list)
        for r in rows:
            by_key[getattr(r, field)].append(r)

        mask_cache = {}
        cand = {}
        for key, group in by_key.items():
            acc = None
            used = 0
            for r in group:
                m = mask_cache.get(r.cp)
                if m is None:
                    t = tags_of(r.cp)
                    if t is None:
                        continue
                    m = keymap.utf8_mask(t)
                    mask_cache[r.cp] = m
                acc = m if acc is None else (acc & m)
                used += 1
                if not acc:
                    break
                if used >= SETTLED_POOLS and bin(acc).count("1") <= SETTLED_BITS:
                    break
            cand[key] = acc or 0

        claims = collections.Counter()
        for m in cand.values():
            for i in keymap._set_bits(m):
                claims[i] += 1

        for key, m in cand.items():
            opts = keymap._set_bits(m)
            if not opts:
                km.stats[f"{field}_no_candidate"] += 1
                continue
            if len(opts) == 1:
                table[key] = opts[0]
                km.stats[f"{field}_unique_tag"] += 1
                continue
            fewest = min(claims[i] for i in opts)
            short = [i for i in opts if claims[i] == fewest]
            worst = claims[max(opts, key=lambda i: claims[i])]
            if len(short) == 1 and fewest * 4 < worst:
                table[key] = short[0]
                km.stats[f"{field}_by_injectivity"] += 1
                continue
            pick = keymap.KeyMap._by_symbol(by_key[key], opts, is_sig, utf8_at)
            if pick is None:
                km.stats[f"{field}_unresolved"] += 1
            else:
                table[key] = pick
                km.stats[f"{field}_by_symbol"] += 1
        if progress:
            progress(field, len(table), len(by_key))
    return km


class PoolCache:
    """cp -> (length, tags, slots), read once."""

    def __init__(self, target):
        self.t = target
        self.d = {}

    def get(self, cp):
        if cp not in self.d:
            try:
                self.d[cp] = self.t.read_pool(cp)
            except Exception:
                self.d[cp] = None
        return self.d[cp]

    def tags(self, cp):
        pool = self.get(cp)
        return pool[1] if pool else None


def build_keymap(target, proc, syms, pools=None, cache_path=None, rebuild=False,
                 progress=print):
    """KeyMap for this build, from the whole process. Cached on disk."""
    if cache_path and not rebuild and os.path.exists(cache_path):
        with open(cache_path, encoding="utf-8") as f:
            km = keymap.KeyMap.from_json(json.load(f))
        if km.name and km.sig:
            progress(f"[*] keymap: loaded {len(km.name)} name / "
                     f"{len(km.sig)} signature keys from {cache_path}")
            return km

    t0 = time.time()
    pools = pools or PoolCache(target)
    m_acc = target.lay.m_access_flags
    rows = []
    for cp, pairs in target.by_cp.items():
        if pools.get(cp) is None:
            continue
        for m, cm in pairs:
            blob = proc.read(cm, CM_HDR)
            if not blob or len(blob) < CM_HDR:
                continue
            acc = proc.u32(m + m_acc) or 0
            rows.append(keymap.Observations(cp, blob, acc))
    progress(f"[*] keymap: {len(rows)} ConstMethod headers read "
             f"({time.time() - t0:.0f}s)")

    km = keymap.KeyMap()
    _capped_solve(km, rows, pools.tags,
                  lambda cp, i: syms.utf8_at(pools.get(cp), i),
                  progress=lambda f, got, tot: progress(
                      f"    {f}: {got}/{tot} keys decoded "
                      f"({time.time() - t0:.0f}s)"))
    progress(f"[*] keymap: {dict(km.stats)}")
    if cache_path:
        os.makedirs(os.path.dirname(os.path.abspath(cache_path)) or ".",
                    exist_ok=True)
        with open(cache_path, "w", encoding="utf-8") as f:
            json.dump(km.to_json(), f)
    return km


class Resolver:
    """`name_index` for live_bodies.prepare_live, bound to one class."""

    def __init__(self, km, syms, pool):
        self.km = km
        self.syms = syms
        self.pool = pool
        self.hits = 0
        self.name_only = 0
        self.misses = 0

    def resolve(self, blob, _method, _cpcache_info):
        ni, si = self.km.indices(blob)
        name = self.syms.utf8_at(self.pool, ni) if ni else None
        if not name or not keymap.looks_like_name(name):
            self.misses += 1
            return None
        desc = self.syms.utf8_at(self.pool, si) if si else None
        slots = keymap.param_slots(desc) if desc else None
        if slots is None:
            desc = None
        else:
            # _size_of_parameters counts `this` for instance methods, so the
            # descriptor has to account for sop or sop-1 slots.
            sop = struct.unpack_from("<H", blob, keymap.CM_SOP)[0]
            if slots != sop and slots + 1 != sop:
                desc = None
        if desc is None:
            self.name_only += 1
        else:
            self.hits += 1
        return name, desc, 0
