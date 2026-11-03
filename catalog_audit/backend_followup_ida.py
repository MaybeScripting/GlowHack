"""Read-only IDA inventory of pointer tables and protected call boundaries."""
import json
import pathlib
import struct
import ida_bytes
import ida_funcs
import ida_name
import ida_nalt
import ida_segment
import idautils
import idc

OUT = pathlib.Path(r"C:\Users\Dev\Desktop\Lynacy\catalog_audit\evidence\backend-followup-20261101")


def references(address):
    rows = []
    for x in idautils.XrefsTo(address):
        f = ida_funcs.get_func(x.frm)
        rows.append({"site":hex(x.frm),"type":int(x.type),
                     "source_is_code":ida_bytes.is_code(ida_bytes.get_flags(x.frm)),
                     "function":hex(f.start_ea) if f else None,
                     "name":ida_name.get_name(f.start_ea) if f else None,
                     "text":idc.generate_disasm_line(x.frm,0)})
    return rows


def inventory():
    OUT.mkdir(exist_ok=True)
    funcs = set(idautils.Functions())
    runs = []
    segments = []
    for start in idautils.Segments():
        seg = ida_segment.getseg(start)
        segments.append({"start":hex(start),"end":hex(seg.end_ea),
                         "name":ida_segment.get_segm_name(seg),"permissions":seg.perm})
        raw = ida_bytes.get_bytes(start,seg.end_ea-start)
        if raw is None:
            continue
        run = []
        for offset in range((-start)%8,len(raw)-7,8):
            target = struct.unpack_from('<Q',raw,offset)[0]
            if target in funcs:
                run.append({"at":hex(start+offset),"target":hex(target),"name":ida_name.get_name(target)})
            else:
                if len(run)>=4:
                    runs.append(run)
                run = []
        if len(run)>=4:
            runs.append(run)
    candidates = []
    blocks=[]
    for run in runs:
        boundaries=[]
        for i, slot in enumerate(run):
            refs = references(int(slot['at'],16))
            code_refs = [x for x in refs if x['source_is_code']]
            if code_refs:
                boundaries.append(i)
            if len(run)-i>=8 and code_refs:
                candidates.append({"base":slot['at'],"remaining_run":len(run)-i,
                                   "slots":run[i:i+10],"references":refs})
        for n,i in enumerate(boundaries):
            end=boundaries[n+1] if n+1<len(boundaries) else len(run)
            if end-i>=8:
                blocks.append({"base":run[i]['at'],"slots":run[i:end],
                               "references":references(int(run[i]['at'],16))})
    imports = []
    for module_index in range(ida_nalt.get_import_module_qty()):
        module_name=ida_nalt.get_import_module_name(module_index)
        entries=[]
        ida_nalt.enum_import_names(module_index,lambda ea,name,ordinal: entries.append(
            {"address":hex(ea),"name":name,"ordinal":ordinal}) or True)
        imports.append({"module":module_name,"entries":entries})
    data={"segments":segments,"function_count":len(funcs),"pointer_runs":runs,
          "candidates":candidates,"blocks":blocks,"imports":imports}
    (OUT/'table-inventory.json').write_text(json.dumps(data,indent=2),encoding='utf-8')
    return {"functions":len(funcs),"runs":len(runs),"candidates":len(candidates),
            "import_modules":len(imports)}


def snapshot():
    out=OUT/'ida_segments'
    out.mkdir(exist_ok=True)
    rows=[]
    for start in idautils.Segments():
        seg=ida_segment.getseg(start)
        raw=ida_bytes.get_bytes(start,seg.end_ea-start)
        row={"start":hex(start),"end":hex(seg.end_ea),"name":ida_segment.get_segm_name(seg)}
        if raw is not None:
            name=f'{start:x}.bin'
            (out/name).write_bytes(raw)
            row['file']=name
        rows.append(row)
    (out/'index.json').write_text(json.dumps(rows,indent=2),encoding='utf-8')
    return {"segments":len(rows),"saved":sum('file' in x for x in rows)}


def boundaries():
    targets=[0x7ff61fc15709,0x7ff61f380b30,0x7ff61f371da0]
    rows=[]
    for ea in targets:
        f=ida_funcs.get_func(ea)
        rows.append({'address':hex(ea),'containing_function':hex(f.start_ea) if f else None,
                     'references':references(ea)})
    (OUT/'boundary-check.json').write_text(json.dumps(rows,indent=2),encoding='utf-8')
    return rows


def instructions(addresses):
    result=[]
    for ea in addresses:
        f=ida_funcs.get_func(ea)
        spans=list(idautils.Chunks(f.start_ea)) if f else [(ea,ea+256)]
        result.append({"address":hex(ea),"name":ida_name.get_name(ea),
            "references":references(ea),"chunks":[[hex(a),hex(b)] for a,b in spans],
            "instructions":[{"ea":hex(at),"text":idc.generate_disasm_line(at,0),
                              "code_refs":[hex(x) for x in idautils.CodeRefsFrom(at,False)],
                              "data_refs":[hex(x) for x in idautils.DataRefsFrom(at)]}
                for a,b in spans for at in idautils.Heads(a,b)]})
    (OUT/'target-instructions.json').write_text(json.dumps(result,indent=2),encoding='utf-8')
    return {"functions":len(result),"instructions":sum(len(x['instructions']) for x in result)}
