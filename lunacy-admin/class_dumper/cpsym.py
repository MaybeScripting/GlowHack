"""Read Utf8 constant-pool entries as text, through hotspot.Target's cache."""

from __future__ import annotations

import struct

T_UTF8 = 0x0A


class PoolSymbols:
    """utf8_at(pool, index) -> str | None, for a parsed (length, tags, slots)."""

    def __init__(self, target):
        self.t = target

    def utf8_at(self, pool, i):
        if pool is None:
            return None
        length, tags, slots = pool
        if not (0 < i < length) or tags[i] != T_UTF8:
            return None
        v = struct.unpack_from("<Q", slots, 8 * i)[0]
        b = self.t.symbol_at(v)
        if b is None:
            return None
        try:
            return b.decode("utf-8")
        except UnicodeDecodeError:
            return None
