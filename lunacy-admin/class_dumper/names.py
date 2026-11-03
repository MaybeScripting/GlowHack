"""Recover class internal names from ConstantPool this_class, not Class.getName().

DevPanel-quality names come from the class file's own Utf8 / Class entries
(CP index 1 is the this_class Utf8 in this build; index 2 is the Class).
java.lang.Class.mirror +0x14 is a lazy String that frequently holds a different
long-numeric namespace and must not be the primary source.
"""

from __future__ import annotations

import re
import struct

import jvm9

T_UTF8 = 0x0A
T_CLASS_KLASS = 0x01
T_CLASS_SYM = 0x64

# Game obfuscation uses decimal identifiers. Short (DevPanel-style) is 1..6
# digits; a later protection pass emits 7+ digit ids. We still emit whatever
# this_class actually is — we just never *prefer* the mirror's long id over CP.
SHORT_ID = re.compile(r"^\d{1,6}$")
LONG_ID = re.compile(r"^\d{7,}$")
JDKISH = re.compile(
    r"^(java|javax|jdk|sun|com/sun|org/(?:xml|w3c|ietf|omg|jcp)|"
    r"com/google|com/squarespace|kotlin|io/github|net/jpountz|"
    r"org/jetbrains|org/tinylog|joptsimple|exbo)/"
)


def is_class_name(s: str) -> bool:
    if not s or len(s) > 500:
        return False
    if s.startswith("[") or ";" in s:
        return False
    if " " in s or "\x00" in s:
        return False
    return True


def prefer_score(s: str) -> int:
    """Higher is better when choosing among candidates."""
    if not is_class_name(s):
        return -1
    if JDKISH.match(s) or s.startswith("java/"):
        return 100
    if SHORT_ID.fullmatch(s):
        return 90
    if s[:1].isalpha() and "/" in s:
        return 80
    if LONG_ID.fullmatch(s):
        return 40
    if s.isdigit():
        return 50
    return 60


def from_pool(target, pool) -> str | None:
    """this_class name from a parsed (length, tags, slots) pool."""
    if not pool:
        return None
    length, tags, slots = pool
    if length < 3:
        return None

    def slot(i):
        return struct.unpack_from("<Q", slots, 8 * i)[0]

    def utf8(i):
        if not (0 < i < length) or tags[i] != T_UTF8:
            return None
        b = target.symbol_at(slot(i))
        if not b:
            return None
        try:
            s = b.decode("utf-8")
        except UnicodeDecodeError:
            return None
        return s if is_class_name(s) else None

    def class_name(i):
        if not (0 < i < length):
            return None
        st = tags[i]
        v = slot(i)
        if st == T_CLASS_SYM:
            b = target.symbol_at(v)
            if not b:
                return None
            try:
                s = b.decode("utf-8")
            except UnicodeDecodeError:
                return None
            return s if is_class_name(s) else None
        if st == T_CLASS_KLASS:
            # Resolved: slot is Klass*. The corresponding Utf8 is almost
            # always at index i-1 in javac/HotSpot class files.
            return utf8(i - 1)
        return None

    # Canonical class-file shape: #1 Utf8 name, #2 Class -> #1.
    n = class_name(2) or utf8(1)
    if n:
        return n

    best = None
    best_s = -1
    i = 1
    while i < min(length, 16):
        cand = class_name(i)
        if cand:
            sc = prefer_score(cand)
            if sc > best_s:
                best, best_s = cand, sc
        i += 2 if tags[i] in (0x09, 0x07) else 1
    return best


def from_array_name(target, klass) -> str | None:
    raw = target.cs_read(klass + target.lay.k_array_name, 8)
    if not raw:
        return None
    ap = struct.unpack("<Q", raw)[0]
    sym = jvm9.read_symbol(target.p, ap, target.symcache)
    if not sym or not (sym.startswith(b"[L") and sym.endswith(b";")):
        return None
    try:
        return sym[2:-1].decode("utf-8")
    except UnicodeDecodeError:
        return None
