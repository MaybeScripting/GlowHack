# Python 3.12 / IDAPython 8.3 | Read-only semantic follow-up, saved IDB only.
import json
import pathlib
import sys

from ida_rpc import invoke

ROOT = pathlib.Path(__file__).resolve().parent
OUTPUT = ROOT / "evidence" / "vectors_20261027"
EXPECTED_BASE = 0x7FF61F210000
EXPECTED_HASH = "603b4149289e975aef4c43d69bcbb3681adf62c5ecb31c2fcf2098dbee9a0205"


def collect(addresses, triage=False):
    OUTPUT.mkdir(parents=True, exist_ok=True)
    code = f'''
import json, pathlib, hashlib, datetime, re
import ida_nalt, ida_funcs, ida_bytes, ida_lines, ida_hexrays, idautils, idc
root = pathlib.Path({str(OUTPUT)!r})
base = ida_nalt.get_imagebase()
digest = ida_nalt.retrieve_input_file_sha256().hex()
if not (base == {EXPECTED_BASE!r} and digest == {EXPECTED_HASH!r}):
    raise RuntimeError("Evidence validation failed: collect_vector_evidence.py:22")
identity = {{"imagebase": hex(base), "input_sha256": digest,
 "input": ida_nalt.get_input_file_path(), "idb_only": True,
 "collected_at_utc": datetime.datetime.now(datetime.timezone.utc).isoformat()}}
(root / "identity.json").write_text(json.dumps(identity, indent=2), encoding="utf-8")
for ea in {addresses!r}:
    fn = ida_funcs.get_func(ea)
    if fn is None or fn.start_ea != ea:
        (root / f"missing_{{ea:x}}.json").write_text(json.dumps({{"va": hex(ea), "error": "Not an IDA function entry"}}))
        continue
    chunks = list(idautils.Chunks(ea))
    data = {{"va": hex(ea), "rva": hex(ea-base), "name": idc.get_name(ea),
     "chunks": [[hex(a),hex(b)] for a,b in chunks],
     "chunk_bytes_sha256": hashlib.sha256(b"".join(ida_bytes.get_bytes(a,b-a) for a,b in chunks)).hexdigest(),
     "instructions": [], "callers": [], "transfers": [], "data_refs": []}}
    for x in idautils.XrefsTo(ea):
        owner = ida_funcs.get_func(x.frm)
        data["callers"].append({{"site":hex(x.frm),"code":bool(x.iscode),"type":x.type,
         "owner":hex(owner.start_ea) if owner else None}})
    for site in idautils.FuncItems(ea):
        if not ida_bytes.is_code(ida_bytes.get_full_flags(site)): continue
        data["instructions"].append({{"va":hex(site),"text":ida_lines.tag_remove(idc.generate_disasm_line(site,0) or ""),
         "bytes":(ida_bytes.get_bytes(site,ida_bytes.get_item_size(site)) or b"").hex()}})
        if idc.print_insn_mnem(site).lower() in ("call","jmp"):
            for dst in idautils.CodeRefsFrom(site,False):
                if idc.print_insn_mnem(site).lower()=="jmp" and ida_funcs.func_contains(fn,dst): continue
                data["transfers"].append({{"site":hex(site),"target":hex(dst),"name":idc.get_name(dst),"kind":idc.print_insn_mnem(site)}})
        for dst in idautils.DataRefsFrom(site):
            stype = idc.get_str_type(dst)
            raw = idc.get_strlit_contents(dst,-1,stype) if stype is not None and stype >= 0 else None
            data["data_refs"].append({{"site":hex(site),"target":hex(dst),"name":idc.get_name(dst),
             "string_hex":raw.hex() if raw else None,"string":raw.decode("utf-8","replace") if raw else None}})
    try:
        cf = ida_hexrays.decompile(ea)
        if cf is None: raise RuntimeError("No pseudocode")
        text = "\\n".join(ida_lines.tag_remove(line.line) for line in cf.get_pseudocode()) + "\\n"
        path = root / f"fn_{{ea:x}}.c"
        path.write_text(text,encoding="utf-8")
        data["pseudocode"] = {{"file":path.name,"sha256":hashlib.sha256(path.read_bytes()).hexdigest(),
         "warnings":[{{"ea":hex(w.ea),"text":w.text}} for w in cf.get_warnings()]}}
    except Exception as error:
        data["pseudocode"] = {{"error":str(error)}}
    (root / f"fn_{{ea:x}}.json").write_text(json.dumps(data,ensure_ascii=False,indent=2),encoding="utf-8")
    print(hex(ea),len(data["instructions"]),data["pseudocode"].get("error","exported"))
if {triage!r}:
    interesting=[]
    pattern = re.compile(r"(RegEnum|RegQuery|QueryFullProcess|GetWindowText|InternalGetWindow|GetClassName|SystemInformation|GetAdapters|WMI|Win32_|MachineGuid|CurrentVersion|USBSTOR|Enum\\\\USB|SOFTWARE\\\\|HARDWARE\\\\|ProcessScanner|WindowData|footprint|macros)",re.I)
    for s in idautils.Strings():
        text = str(s)
        if not pattern.search(text): continue
        refs=[]
        for x in idautils.XrefsTo(s.ea):
            owner=ida_funcs.get_func(x.frm)
            refs.append({{"site":hex(x.frm),"owner":hex(owner.start_ea) if owner else None,"code":bool(x.iscode)}})
        interesting.append({{"va":hex(s.ea),"text":text,"refs":refs}})
    (root / "string_triage.json").write_text(json.dumps(interesting,ensure_ascii=False,indent=2),encoding="utf-8")
    print("strings",len(interesting))
'''
    result = invoke("py_eval", {"code": code})
    print(json.dumps(result, ensure_ascii=True))
    if result.get("stderr"):
        raise RuntimeError(result["stderr"])


if __name__ == "__main__":
    collect([int(x, 16) for x in sys.argv[1:] if x != "--triage"], "--triage" in sys.argv)
