"""
klass_dump.py - разбор HotSpot-структур в stalzone.exe (EXBO/STALCRAFT, jvm.dll 9.x).

В этом jvm.dll вырезаны gHotSpotVMStructs/Types, а экспорты захешированы, поэтому
раскладка Klass/Symbol/ConstantPool восстановлена эмпирически (см. README.md).

Команды:
  python klass_dump.py info                     - pid, jvm.dll, class space
  python klass_dump.py object                   - найти InstanceKlass java.lang.Object
  python klass_dump.py dump 0x7C0001028 [size]  - аннотированный дамп Klass/структуры
  python klass_dump.py classes [substr]         - перечислить InstanceKlass с именами
  python klass_dump.py symbol 0x1F9CBC22168     - прочитать Symbol
"""
from __future__ import annotations

import struct
import sys
from collections import Counter
from typing import Optional

from hsmem import Process, find_pid, Region

PROC_NAME = "stalzone.exe"

# --- раскладка, подтверждённая на живом процессе -----------------------------
SYMBOL_LENGTH = 0x00      # u2
SYMBOL_REFCOUNT = 0x02    # s2 (0xFFFF = permanent)
SYMBOL_HASH = 0x04        # u2
SYMBOL_BODY = 0x06        # u1[length]

KLASS_VPTR = 0x00
KLASS_LAYOUT_HELPER = 0x08  # i32 (Object = 0x10 = instance size)
KLASS_PRIMARY_SUPERS = 0x48  # Klass*[..]; primary_supers[depth] == this
# InstanceKlass:
IKLASS_ARRAY_NAME = 0xE0    # Symbol* "[L<name>;"  (для Object -> "[Ljava/lang/Object;")


def attach() -> tuple[Process, tuple[int, int]]:
    pid = find_pid(PROC_NAME)
    if not pid:
        sys.exit(f"{PROC_NAME} не найден")
    p = Process(pid)
    jvm = p.modules().get("jvm.dll")
    if not jvm:
        sys.exit("jvm.dll не найден")
    return p, jvm


def read_symbol(p: Process, addr: int) -> Optional[str]:
    if not (0x10000 < addr < 0x7FFFFFFF0000):
        return None
    head = p.read(addr, 8)
    if not head:
        return None
    length = struct.unpack_from("<H", head, 0)[0]
    if not (0 < length < 512):
        return None
    body = p.read(addr + SYMBOL_BODY, length)
    if not body:
        return None
    try:
        s = body.decode("ascii")
    except UnicodeDecodeError:
        return None
    return s if s.isprintable() else None


def class_space_regions(p: Process) -> list[Region]:
    """Эвристика: приватные RW-регионы ниже 128GB размером 1MB..1GB (class space/metaspace)."""
    out = []
    for r in p.regions():
        if r.type == 0x20000 and r.protect == 0x04 and r.base < 0x2000000000 \
                and 0x100000 <= r.size <= 0x40000000:
            out.append(r)
    return out


def find_object_klass(p: Process, jvm: tuple[int, int]) -> Optional[int]:
    """Object: primary_supers[0] (+0x48) указывает на сам Klass, vptr внутри jvm.dll."""
    lo, hi = jvm[0], jvm[0] + jvm[1]
    for r in class_space_regions(p):
        pos = r.base
        while pos < r.end:
            n = min(0x400000, r.end - pos)
            data = p.read(pos, n)
            if data:
                for off in range(0, n - 0x50, 8):
                    if struct.unpack_from("<Q", data, off + 0x48)[0] == pos + off:
                        vp = struct.unpack_from("<Q", data, off)[0]
                        if lo <= vp < hi:
                            return pos + off
            pos += 0x400000
    return None


def annotate(p: Process, jvm: tuple[int, int], v: int) -> str:
    lo, hi = jvm[0], jvm[0] + jvm[1]
    if lo <= v < hi:
        return "-> jvm.dll"
    s = read_symbol(p, v)
    if s:
        return f'-> Symbol "{s}"'
    if 0x10000 < v < 0x7FFFFFFF0000:
        t = p.u64(v)
        if t is not None and lo <= t < hi:
            return f"-> object, vptr={t:#x}"
        return "-> ptr"
    return ""


def cmd_info(p, jvm):
    print(f"pid={p.pid}  jvm.dll base={jvm[0]:#x} size={jvm[1]:#x}")
    for r in class_space_regions(p)[:12]:
        print(f"  region {r.base:#x} size={r.size:#x}")


def cmd_object(p, jvm):
    k = find_object_klass(p, jvm)
    print("java.lang.Object InstanceKlass:", hex(k) if k else "не найден")


def cmd_dump(p, jvm, addr, size=0x100):
    print(f"dump {addr:#x} size={size:#x}")
    for off in range(0, size, 8):
        v = p.u64(addr + off)
        if v is None:
            break
        print(f"  +{off:03X}  {v:016X}  {annotate(p, jvm, v)}")


def cmd_classes(p, jvm, substr=""):
    """InstanceKlass'ы: vptr такой же как у Object, имя берём из _array_name (+0xE0)."""
    obj = find_object_klass(p, jvm)
    if not obj:
        sys.exit("Object klass не найден")
    ivptr = p.u64(obj)
    found = 0
    for r in class_space_regions(p):
        pos = r.base
        while pos < r.end:
            n = min(0x400000, r.end - pos)
            data = p.read(pos, n)
            if data:
                for off in range(0, n - 0x100, 8):
                    if struct.unpack_from("<Q", data, off)[0] != ivptr:
                        continue
                    k = pos + off
                    an = p.u64(k + IKLASS_ARRAY_NAME)
                    name = read_symbol(p, an) if an else None
                    if name and name.startswith("[L"):
                        cls = name[2:-1]
                        if substr in cls:
                            lh = struct.unpack_from("<i", data, off + KLASS_LAYOUT_HELPER)[0]
                            print(f"{k:#014x}  size={lh:<6} {cls}")
                            found += 1
            pos += 0x400000
    print(f"-- {found} классов")


# --- ConstantPool ------------------------------------------------------------
# vptr RVA, layout (подтверждено): +0x08 ptr, +0x10 tags(Array<u1>: u32 len, data+4),
# +0x28 pool_holder (Klass*), entries[] с +0x50 (entry[i] = +0x50 + 8*i).
CP_VPTR_RVA = 0x3380C50
IK_VPTR_RVA = 0x34687A0
METHOD_VPTR_RVA = 0x34F7CC0
CP_TAGS = 0x10
CP_HOLDER = 0x28
CP_ENTRIES = 0x50
# Теги в этой сборке переставлены (не как в JVM spec):
TAG_UTF8 = 10        # Symbol*
TAG_CLASS = 15       # Klass* (разрешённый класс); имя класса = Utf8 в предыдущем слоте
TAG_NAMEANDTYPE = 6  # u16 name, u16 sig
TAG_UNRES_CLASS = 100
TAG_UNRES_STRING = 18  # Symbol* + 1


def class_space_bounds(p: Process) -> tuple[int, int]:
    rs = class_space_regions(p)
    return min(r.base for r in rs), max(r.end for r in rs)


def read_cp(p: Process, cp: int):
    tags_ptr = p.u64(cp + CP_TAGS)
    if not tags_ptr:
        return None
    n = p.u32(tags_ptr)
    if not n or n > 70000:
        return None
    tags = p.read(tags_ptr + 4, n)
    raw = p.read(cp + CP_ENTRIES, 8 * n)
    if not tags or not raw:
        return None
    ents = struct.unpack(f"<{n}Q", raw)
    return tags, ents


def cp_class_name(p: Process, cp: int, holder: int) -> Optional[str]:
    r = read_cp(p, cp)
    if not r:
        return None
    tags, ents = r
    for i in range(1, len(tags)):
        if tags[i] == TAG_CLASS and ents[i] == holder and tags[i - 1] == TAG_UTF8:
            return read_symbol(p, ents[i - 1])
    return None


def find_cps(p: Process, jvm: tuple[int, int]):
    """Все ConstantPool в процессе: (cp_addr, holder_klass)."""
    lo_k, hi_k = class_space_bounds(p)
    vptr = jvm[0] + CP_VPTR_RVA
    for a in p.scan_qword(vptr, lo=0x10000000000, hi=0x20000000000):
        holder = p.u64(a + CP_HOLDER)
        if holder and lo_k <= holder < hi_k:
            yield a, holder


def cmd_cps(p, jvm, substr=""):
    n = 0
    for cp, holder in find_cps(p, jvm):
        name = cp_class_name(p, cp, holder)
        if name is None:
            name = "?"
        if substr in name:
            r = read_cp(p, cp)
            print(f"{holder:#014x}  cp={cp:#x}  entries={len(r[0]) if r else '?':<5} {name}")
            n += 1
    print(f"-- {n} ConstantPool")


def cmd_cp(p, jvm, cp):
    r = read_cp(p, cp)
    if not r:
        sys.exit("не ConstantPool")
    tags, ents = r
    print(f"holder={p.u64(cp + CP_HOLDER):#x} entries={len(tags)}")
    for i in range(1, len(tags)):
        t, v = tags[i], ents[i]
        if t == TAG_UTF8:
            d = read_symbol(p, v)
        elif t == TAG_UNRES_CLASS or t == TAG_UNRES_STRING:
            d = read_symbol(p, v & ~1)
        elif t in (6, 7):
            d = f"u16 {v & 0xFFFF}, {(v >> 16) & 0xFFFF}"
        else:
            d = ""
        print(f"  #{i:<4} tag={t:<4} {v:#018x}  {d or ''}")


# --- InstanceKlass: подтверждённые поля (см. README) -------------------------
IK_LAYOUT_HELPER = 0x08   # i32 (instance size)
IK_VTABLE_LEN = 0x0C      # i32
IK_NEXT_LINK = 0x10       # Klass* (предыдущий загруженный класс в цепочке CLD)
IK_MODIFIER_FLAGS = 0x20  # u32 (0x0601 = public interface abstract)
IK_SUPER_CHECK_OFF = 0x24 # u32 (0x48 + 8*depth)
IK_SUBKLASS = 0x28        # Klass* (изменяется при загрузке подклассов)
IK_CLD = 0x30             # ClassLoaderData*
IK_PRIMARY_SUPERS = 0x48  # Klass*[depth+1]
IK_MIRROR = 0x98          # java.lang.Class oop
IK_SEC_SUPER_CACHE = 0xA0
IK_LOCAL_IFACES = 0xB8    # Array<Klass*>: u32 len, data +8
IK_SUPER = 0xC0           # Klass* (прямой суперкласс)
IK_FIELDS = 0xD0          # Array<u16>: u32 len, data +4
IK_TRANS_IFACES = 0x118
IK_ARRAY_KLASSES = 0x1A8  # ObjArrayKlass* ([ThisClass)
IK_VTABLE = 0x1D8         # Method*[vtable_len] (встроенная vtable)


def read_klass_array(p: Process, ptr: int) -> list[int]:
    if not ptr:
        return []
    n = p.u32(ptr)
    if n is None or n > 512:
        return []
    raw = p.read(ptr + 8, 8 * n) if n else b""
    return list(struct.unpack(f"<{n}Q", raw)) if raw else []


def iter_instance_klasses(p: Process, jvm: tuple[int, int]):
    ivptr = jvm[0] + IK_VPTR_RVA
    pat = struct.pack("<Q", ivptr)
    lo_k, hi_k = class_space_bounds(p)
    for a in p.scan_bytes(pat, lo=lo_k, hi=hi_k, align=8):
        yield a


def count_methods(p: Process, jvm: tuple[int, int], cps: set[int]) -> dict[int, int]:
    """Число Method-объектов (vptr RVA 0x34F7CC0) на каждый ConstantPool.
    CP-указатель в Method лежит на +0xA0/+0xB8/+0xC8/... (зависит от типа метода)."""
    out: dict[int, int] = {}
    mvp = jvm[0] + METHOD_VPTR_RVA
    for m in p.scan_qword(mvp, lo=0x10000000000, hi=0x20000000000):
        raw = p.read(m, 0x120)
        if not raw:
            continue
        q = struct.unpack("<36Q", raw)
        for i in range(8, 36):
            if q[i] in cps:
                out[q[i]] = out.get(q[i], 0) + 1
                break
    return out


def cmd_index(p, jvm, out_path="classes.json"):
    import json
    cps = {h: cp for cp, h in find_cps(p, jvm)}
    mcount = count_methods(p, jvm, set(cps.values()))
    ks = list(iter_instance_klasses(p, jvm))
    name_of = {}
    for k in ks:
        nm = None
        cp = cps.get(k)
        if cp:
            nm = cp_class_name(p, cp, k)
        if not nm:
            an = p.u64(k + IKLASS_ARRAY_NAME)
            s = read_symbol(p, an) if an else None
            if s and s.startswith("[L"):
                nm = s[2:-1]
        name_of[k] = nm
    # второй проход: имя Klass из чужих CP (слот tag 15, Utf8 в предыдущем слоте)
    for k, cp in cps.items():
        r = read_cp(p, cp)
        if not r:
            continue
        tags, ents = r
        for i in range(1, len(tags)):
            if tags[i] == TAG_CLASS and tags[i - 1] == TAG_UTF8:
                kk = ents[i]
                if kk in name_of and not name_of[kk]:
                    nm = read_symbol(p, ents[i - 1])
                    if nm:
                        name_of[kk] = nm
    rows = []
    for k in ks:
        raw = p.read(k, 0x1D8)
        if not raw:
            continue
        q = struct.unpack("<59Q", raw)
        sup = q[IK_SUPER // 8]
        ifs = read_klass_array(p, q[IK_LOCAL_IFACES // 8])
        fld_ptr = q[IK_FIELDS // 8]
        fl = p.u32(fld_ptr) if fld_ptr else 0
        rows.append({
            "klass": hex(k),
            "name": name_of.get(k),
            "super": hex(sup) if sup else None,
            "super_name": name_of.get(sup),
            "interfaces": [name_of.get(i) or hex(i) for i in ifs],
            "instance_size": struct.unpack_from("<i", raw, IK_LAYOUT_HELPER)[0],
            "vtable_len": struct.unpack_from("<i", raw, IK_VTABLE_LEN)[0],
            "flags": hex(struct.unpack_from("<I", raw, IK_MODIFIER_FLAGS)[0]),
            "cp": hex(cps[k]) if k in cps else None,
            "fields_u16": fl,
            "method_objects": mcount.get(cps.get(k), 0),
            "mirror": hex(q[IK_MIRROR // 8]),
        })
    with open(out_path, "w", encoding="utf-8") as f:
        json.dump(rows, f, ensure_ascii=False, indent=1)
    named = sum(1 for r in rows if r["name"])
    print(f"{len(rows)} InstanceKlass, named={named}, with CP={sum(1 for r in rows if r['cp'])} -> {out_path}")


def main():
    if len(sys.argv) < 2:
        print(__doc__)
        return
    p, jvm = attach()
    cmd = sys.argv[1]
    if cmd == "info":
        cmd_info(p, jvm)
    elif cmd == "object":
        cmd_object(p, jvm)
    elif cmd == "dump":
        cmd_dump(p, jvm, int(sys.argv[2], 16), int(sys.argv[3], 16) if len(sys.argv) > 3 else 0x100)
    elif cmd == "classes":
        cmd_classes(p, jvm, sys.argv[2] if len(sys.argv) > 2 else "")
    elif cmd == "index":
        cmd_index(p, jvm, sys.argv[2] if len(sys.argv) > 2 else "classes.json")
    elif cmd == "cps":
        cmd_cps(p, jvm, sys.argv[2] if len(sys.argv) > 2 else "")
    elif cmd == "cp":
        cmd_cp(p, jvm, int(sys.argv[2], 16))
    elif cmd == "symbol":
        print(read_symbol(p, int(sys.argv[2], 16)))
    else:
        print(__doc__)


if __name__ == "__main__":
    main()
