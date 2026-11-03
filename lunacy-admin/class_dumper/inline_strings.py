"""Inline ``758807863.for[i]`` loads in a dumped JAR to ``ldc`` strings.

Pattern (NOPs allowed between the three pieces):

    getstatic  758807863.for : [Ljava/lang/String;
    <iconst / bipush / sipush / ldc Integer>
    aaload

is rewritten in place (NOP-padded, PCs stay put) to:

    ldc_w "<strings_table[i]>"
    nop...

Also copies ``strings.dat`` into the output JAR so the table class still
initializes if anything leftover still touches the array.
"""

from __future__ import annotations

import argparse
import json
import struct
import zipfile
from pathlib import Path

TABLE_CLASS = "758807863"
TABLE_FIELD = "for"
TABLE_DESC = "[Ljava/lang/String;"

CP_UTF8, CP_INT, CP_FLOAT, CP_LONG, CP_DOUBLE = 1, 3, 4, 5, 6
CP_CLASS, CP_STRING, CP_FIELDREF, CP_NAMETYPE = 7, 8, 9, 12

FIXED = {
    CP_INT: 4, CP_FLOAT: 4, CP_LONG: 8, CP_DOUBLE: 8,
    CP_CLASS: 2, CP_STRING: 2, CP_FIELDREF: 4, 10: 4, 11: 4,
    CP_NAMETYPE: 4, 15: 3, 16: 2, 17: 4, 18: 4, 19: 2, 20: 2,
}

# opcode -> fixed size; 0 = variable (wide / switch)
OP_SIZE = [1] * 256
for op, n in {
    0x10: 2, 0x11: 3, 0x12: 2, 0x13: 3, 0x14: 3,
    0x15: 2, 0x16: 2, 0x17: 2, 0x18: 2, 0x19: 2,
    0x36: 2, 0x37: 2, 0x38: 2, 0x39: 2, 0x3A: 2,
    0x84: 3,
    0x99: 3, 0x9A: 3, 0x9B: 3, 0x9C: 3, 0x9D: 3, 0x9E: 3,
    0x9F: 3, 0xA0: 3, 0xA1: 3, 0xA2: 3, 0xA3: 3, 0xA4: 3,
    0xA5: 3, 0xA6: 3, 0xA7: 3, 0xA8: 3, 0xA9: 2,
    0xAA: 0, 0xAB: 0,
    0xB2: 3, 0xB3: 3, 0xB4: 3, 0xB5: 3, 0xB6: 3, 0xB7: 3, 0xB8: 3, 0xB9: 5,
    0xBA: 5, 0xBB: 3, 0xBC: 2, 0xBD: 3, 0xC0: 3, 0xC1: 3,
    0xC4: 0, 0xC5: 4, 0xC6: 3, 0xC7: 3, 0xC8: 5, 0xC9: 5,
}.items():
    OP_SIZE[op] = n


def u2(b, o):
    return struct.unpack_from(">H", b, o)[0]


def u4(b, o):
    return struct.unpack_from(">I", b, o)[0]


def encode_mutf8(s: str) -> bytes:
    out = bytearray()
    for ch in s:
        o = ord(ch)
        if o == 0:
            out.extend(b"\xc0\x80")
        elif o <= 0x7F:
            out.append(o)
        elif o <= 0x7FF:
            out.append(0xC0 | (o >> 6))
            out.append(0x80 | (o & 0x3F))
        elif o <= 0xFFFF:
            out.append(0xE0 | (o >> 12))
            out.append(0x80 | ((o >> 6) & 0x3F))
            out.append(0x80 | (o & 0x3F))
        else:
            v = o - 0x10000
            hi = 0xD800 | (v >> 10)
            lo = 0xDC00 | (v & 0x3FF)
            for p in (hi, lo):
                out.append(0xE0 | (p >> 12))
                out.append(0x80 | ((p >> 6) & 0x3F))
                out.append(0x80 | (p & 0x3F))
    return bytes(out)


def parse_cp(data: bytes):
    cpc = u2(data, 8)
    o = 10
    raw = [None] * cpc
    utf8 = {}
    ints = {}
    classes = {}
    strings = {}
    fieldrefs = {}
    nats = {}
    i = 1
    while i < cpc:
        tag = data[o]
        start = o
        o += 1
        if tag == CP_UTF8:
            ln = u2(data, o)
            o += 2
            utf8[i] = data[o : o + ln]
            o += ln
        elif tag == CP_INT:
            ints[i] = struct.unpack_from(">i", data, o)[0]
            o += 4
        elif tag == CP_CLASS:
            classes[i] = u2(data, o)
            o += 2
        elif tag == CP_STRING:
            strings[i] = u2(data, o)
            o += 2
        elif tag == CP_FIELDREF:
            fieldrefs[i] = (u2(data, o), u2(data, o + 2))
            o += 4
        elif tag == CP_NAMETYPE:
            nats[i] = (u2(data, o), u2(data, o + 2))
            o += 4
        elif tag in FIXED:
            o += FIXED[tag]
        else:
            raise ValueError(f"cp tag {tag} at #{i}")
        raw[i] = data[start:o]
        if tag in (CP_LONG, CP_DOUBLE):
            i += 2
        else:
            i += 1
    return {
        "cpc": cpc,
        "end": o,
        "raw": raw,
        "utf8": utf8,
        "ints": ints,
        "classes": classes,
        "strings": strings,
        "fieldrefs": fieldrefs,
        "nats": nats,
    }


def utf8_str(cp, idx) -> str:
    b = cp["utf8"].get(idx, b"")
    return b.decode("utf-8", "replace")


def table_fieldrefs(cp) -> set[int]:
    want = set()
    for fi, (ci, ni) in cp["fieldrefs"].items():
        cname = utf8_str(cp, cp["classes"].get(ci, 0))
        if cname != TABLE_CLASS:
            continue
        name_i, desc_i = cp["nats"].get(ni, (0, 0))
        if utf8_str(cp, name_i) == TABLE_FIELD and utf8_str(cp, desc_i) == TABLE_DESC:
            want.add(fi)
    return want


def insn_len(code: bytes, pc: int) -> int:
    op = code[pc]
    n = OP_SIZE[op]
    if n:
        return n
    if op == 0xC4:  # wide
        return 6 if code[pc + 1] == 0x84 else 4
    if op in (0xAA, 0xAB):
        pad = (4 - ((pc + 1) & 3)) & 3
        o = pc + 1 + pad
        if op == 0xAA:
            lo = struct.unpack_from(">i", code, o + 4)[0]
            hi = struct.unpack_from(">i", code, o + 8)[0]
            return (o + 12 + 4 * (hi - lo + 1)) - pc
        npairs = struct.unpack_from(">i", code, o + 4)[0]
        return (o + 8 + 8 * npairs) - pc
    return 1


def parse_int_push(code: bytes, pc: int, cp) -> tuple[int, int] | None:
    if pc >= len(code):
        return None
    op = code[pc]
    if 0x02 <= op <= 0x08:
        return op - 0x03, pc + 1
    if op == 0x10:
        v = code[pc + 1]
        return (v - 256 if v >= 128 else v), pc + 2
    if op == 0x11:
        v = (code[pc + 1] << 8) | code[pc + 2]
        return (v - 0x10000 if v >= 0x8000 else v), pc + 3
    if op == 0x12:
        idx = code[pc + 1]
        if idx in cp["ints"]:
            return cp["ints"][idx], pc + 2
        return None
    if op == 0x13:
        idx = (code[pc + 1] << 8) | code[pc + 2]
        if idx in cp["ints"]:
            return cp["ints"][idx], pc + 3
        return None
    return None


def skip_nops(code: bytes, pc: int) -> int:
    n = len(code)
    while pc < n and code[pc] == 0x00:
        pc += 1
    return pc


def find_sites(code: bytes, cp, field_idxs: set[int]):
    sites = []
    pc = 0
    n = len(code)
    while pc < n:
        if code[pc] == 0xB2 and pc + 3 <= n:
            fi = (code[pc + 1] << 8) | code[pc + 2]
            if fi in field_idxs:
                q = skip_nops(code, pc + 3)
                pushed = parse_int_push(code, q, cp)
                if pushed is not None:
                    idx, after = pushed
                    r = skip_nops(code, after)
                    if r < n and code[r] == 0x32:
                        sites.append((pc, r + 1, idx))
                        pc = r + 1
                        continue
        pc += insn_len(code, pc)
    return sites


def existing_string_cps(cp) -> dict[str, int]:
    out = {}
    for si, ui in cp["strings"].items():
        raw = cp["utf8"].get(ui)
        if raw is None:
            continue
        try:
            out[raw.decode("utf-8")] = si
        except UnicodeDecodeError:
            out[raw.decode("latin-1")] = si
    return out


def append_string(cp, text: str) -> int:
    raw = encode_mutf8(text)
    utf_i = cp["cpc"]
    cp["raw"].append(bytes([CP_UTF8]) + struct.pack(">H", len(raw)) + raw)
    cp["utf8"][utf_i] = raw
    cp["cpc"] += 1
    str_i = cp["cpc"]
    cp["raw"].append(bytes([CP_STRING]) + struct.pack(">H", utf_i))
    cp["strings"][str_i] = utf_i
    cp["cpc"] += 1
    return str_i


def rebuild_cp(cp) -> bytes:
    parts = [struct.pack(">H", cp["cpc"])]
    i = 1
    while i < cp["cpc"]:
        blob = cp["raw"][i]
        parts.append(blob)
        if blob[0] in (CP_LONG, CP_DOUBLE):
            i += 2
        else:
            i += 1
    return b"".join(parts)


def patch_code(code: bytes, sites, string_cp: dict[int, int]) -> tuple[bytearray, int]:
    out = bytearray(code)
    folded = 0
    for start, end, idx in sites:
        si = string_cp.get(idx)
        if si is None:
            continue
        chunk = bytearray(end - start)
        chunk[0] = 0x13
        chunk[1] = (si >> 8) & 0xFF
        chunk[2] = si & 0xFF
        out[start:end] = chunk
        folded += 1
    return out, folded


def walk_members(data: bytes, o: int, patch_codes, utf8: dict):
    cnt = u2(data, o)
    o += 2
    for _ in range(cnt):
        o += 6
        na = u2(data, o)
        o += 2
        for _ in range(na):
            an = u2(data, o)
            al = u4(data, o + 2)
            body_off = o + 6
            name = utf8.get(an, b"")
            if name == b"Code":
                code_len = u4(data, body_off + 4)
                code_off = body_off + 8
                patch_codes.append((code_off, code_len))
            o = body_off + al
    return o


def rewrite_class(data: bytes, table: list[str], skip_name: str | None):
    if data[:4] != b"\xca\xfe\xba\xbe":
        return data, 0
    cp = parse_cp(data)
    this_i = u2(data, cp["end"] + 2)
    this_name = utf8_str(cp, cp["classes"].get(this_i, 0))
    if skip_name and this_name == skip_name:
        return data, 0
    fields = table_fieldrefs(cp)
    if not fields:
        return data, 0

    o = cp["end"] + 6
    ifaces = u2(data, o)
    o += 2 + 2 * ifaces
    code_spans = []
    o = walk_members(data, o, code_spans, cp["utf8"])
    o = walk_members(data, o, code_spans, cp["utf8"])

    sites_by_span = []
    needed = []
    for off, ln in code_spans:
        code = data[off : off + ln]
        sites = find_sites(code, cp, fields)
        sites_by_span.append((off, ln, sites))
        for _, _, idx in sites:
            if 0 <= idx < len(table):
                needed.append(idx)

    if not needed:
        return data, 0

    have = existing_string_cps(cp)
    idx_to_cp = {}
    for idx in dict.fromkeys(needed):
        text = table[idx]
        if text in have:
            idx_to_cp[idx] = have[text]
        else:
            si = append_string(cp, text)
            have[text] = si
            idx_to_cp[idx] = si

    rest = bytearray(data[cp["end"] :])
    folded = 0
    delta = 0
    # code offsets are relative to original file; rest starts at cp["end"]
    for off, ln, sites in sites_by_span:
        rel = off - cp["end"]
        code = bytes(rest[rel : rel + ln])
        new_code, n = patch_code(code, sites, idx_to_cp)
        if n:
            rest[rel : rel + ln] = new_code
            folded += n
            delta += 0
    new = data[:8] + rebuild_cp(cp) + bytes(rest)
    return new, folded


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("--jar", type=Path, default=Path(__file__).resolve().parent / "out" / "classes.jar")
    ap.add_argument("--table", type=Path, default=Path(__file__).resolve().parent / "out" / "strings_table.json")
    ap.add_argument("--strings-dat", type=Path, default=Path(__file__).resolve().parent / "out" / "strings.dat")
    ap.add_argument("--out", type=Path, default=Path(__file__).resolve().parent / "out" / "classes_strings.jar")
    ap.add_argument("--only", action="append", default=[], help="only these class names (repeatable)")
    args = ap.parse_args()

    table = json.loads(args.table.read_text(encoding="utf-8"))
    print(f"[*] table {len(table)} strings from {args.table}")

    only = set(args.only)
    folded_total = 0
    changed_classes = 0
    copied = 0

    with zipfile.ZipFile(args.jar, "r") as zin, zipfile.ZipFile(
        args.out, "w", compression=zipfile.ZIP_DEFLATED
    ) as zout:
        for info in zin.infolist():
            data = zin.read(info.filename)
            name = info.filename
            if name.endswith(".class"):
                cls = name[:-6]
                if only and cls not in only and cls.replace("\\", "/") not in only:
                    zout.writestr(info, data)
                    copied += 1
                    continue
                try:
                    new, n = rewrite_class(data, table, skip_name=TABLE_CLASS)
                except Exception as exc:
                    print(f"[!] {name}: {exc}")
                    zout.writestr(info, data)
                    copied += 1
                    continue
                if n:
                    changed_classes += 1
                    folded_total += n
                    zout.writestr(name, new)
                else:
                    zout.writestr(info, data)
                copied += 1
            else:
                zout.writestr(info, data)
        if args.strings_dat.is_file() and "strings.dat" not in zin.namelist():
            zout.writestr("strings.dat", args.strings_dat.read_bytes())
            print(f"[+] added strings.dat ({args.strings_dat.stat().st_size} bytes)")

    print(f"[+] {args.out}")
    print(f"    classes touched {changed_classes}")
    print(f"    sites inlined   {folded_total}")
    print(f"    entries written {copied}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
