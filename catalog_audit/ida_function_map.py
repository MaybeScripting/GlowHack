# Python 3.12 / IDAPython 8.3 | Read-only function and vtable evidence exporter.
import datetime
import hashlib
import json
import pathlib
import time


def export_metadata(destination, seeds, vtables, depth=0, code_pointer_candidates=None):
    import ida_bytes
    import ida_funcs
    import ida_gdl
    import ida_idaapi
    import ida_nalt
    import ida_segment
    import ida_ua
    import idautils
    import idc

    root = pathlib.Path(destination)
    root.mkdir(parents=True, exist_ok=True)
    started = time.monotonic()
    base = ida_nalt.get_imagebase()
    previous_index = root / "index.json"
    if previous_index.exists():
        previous = json.loads(previous_index.read_text(encoding="utf-8"))
        if (previous.get("input_sha256") != ida_nalt.retrieve_input_file_sha256().hex()
                or previous.get("imagebase") != hex(base)):
            raise RuntimeError("Evidence directory belongs to another image; choose a new output directory")
    def location(ea):
        segment = ida_segment.getseg(ea)
        return {"va": hex(ea), "rva": hex(ea - base), "name": idc.get_name(ea),
                "segment": ida_segment.get_segm_name(segment) if segment else None}

    tables = []
    wanted = set()
    pointer_checks = []
    for candidate in code_pointer_candidates or []:
        ea = int(candidate["target"]["va"], 16)
        fn = ida_funcs.get_func(ea)
        check = {**candidate, "is_function_entry": bool(fn and fn.start_ea == ea),
                 "function_start": hex(fn.start_ea) if fn else None}
        pointer_checks.append(check)
        if check["is_function_entry"]:
            wanted.add(ea)
    for name, (ea, slots) in vtables.items():
        table = {"name": name, **location(ea), "probe_slots": slots, "slots": [],
                 "xrefs": [{"from": hex(x.frm), "type": x.type} for x in idautils.XrefsTo(ea)]}
        for slot in range(slots):
            slot_ea = ea + slot * 8
            target = ida_bytes.get_qword(slot_ea)
            fn = ida_funcs.get_func(target)
            table["slots"].append({"offset": hex(slot * 8), "slot_va": hex(slot_ea),
                                   "target": location(target),
                                   "is_function_entry": bool(fn and fn.start_ea == target)})
            if fn and fn.start_ea == target:
                wanted.add(target)
        tables.append(table)

    # Inspect the entire packet-table interval without assuming 27 table starts.
    packet_region = []
    for ea in range(base + 0x77F310, base + 0x77F570, 8):
        target = ida_bytes.get_qword(ea)
        fn = ida_funcs.get_func(target)
        packet_region.append({**location(ea), "value": hex(target),
                              "function": location(target) if fn else None})
        if fn and fn.start_ea == target:
            wanted.add(target)

    seed_checks = []
    for seed in seeds:
        ea = int(seed["va"], 16)
        fn = ida_funcs.get_func(ea) if seed["kind"] == "code" else None
        seed_checks.append({**seed, "idb": location(ea),
                            "entry_matches": bool(fn and fn.start_ea == ea),
                            "function_start": hex(fn.start_ea) if fn else None,
                            "bytes32": (ida_bytes.get_bytes(ea, 32) or b"").hex()})
        if fn:
            wanted.add(fn.start_ea)

    functions = {}
    def describe(ea):
        fn = ida_funcs.get_func(ea)
        if not fn:
            return {**location(ea), "error": "No IDA function"}
        chunks = list(idautils.Chunks(ea))
        digest = hashlib.sha256()
        byte_count = 0
        for start, end in chunks:
            data = ida_bytes.get_bytes(start, end - start)
            if data is None:
                return {**location(ea), "error": "Unreadable IDB chunk"}
            digest.update(data)
            byte_count += len(data)
        item = {**location(ea), "type": idc.get_type(ea), "end_va": hex(fn.end_ea),
                "chunks": [[hex(a), hex(b)] for a, b in chunks],
                "chunk_bytes_sha256": digest.hexdigest(), "byte_count": byte_count,
                "instructions": [], "transfers": [], "data_refs": [],
                "callers": [], "indirect_transfers": []}
        for ref in idautils.XrefsTo(ea):
            caller = ida_funcs.get_func(ref.frm)
            item["callers"].append({"from": hex(ref.frm), "type": ref.type,
                                    "code": bool(ref.iscode),
                                    "owner": location(caller.start_ea) if caller else None})
        refs_seen = set()
        for address in idautils.FuncItems(ea):
            if not ida_bytes.is_code(ida_bytes.get_full_flags(address)):
                continue
            mnem = idc.print_insn_mnem(address).lower()
            line = idc.generate_disasm_line(address, 0) or ""
            size = ida_bytes.get_item_size(address)
            item["instructions"].append({"va": hex(address), "text": line,
                                          "bytes": (ida_bytes.get_bytes(address, size) or b"").hex()})
            if mnem in ("call", "jmp"):
                targets = list(idautils.CodeRefsFrom(address, False))
                external = [t for t in targets if not ida_funcs.func_contains(fn, t)]
                if mnem == "call" or external:
                    for target in targets:
                        target_fn = ida_funcs.get_func(target)
                        item["transfers"].append({"site": hex(address), "kind": mnem,
                            "target": location(target), "function_start": hex(target_fn.start_ea) if target_fn else None,
                            "entry_matches": bool(target_fn and target_fn.start_ea == target),
                            "external_to_function": not ida_funcs.func_contains(fn, target)})
                    if not targets:
                        item["indirect_transfers"].append({"site": hex(address), "kind": mnem,
                            "text": line, "operand": idc.print_operand(address, 0)})
            for target in idautils.DataRefsFrom(address):
                key = (address, target)
                if key in refs_seen:
                    continue
                refs_seen.add(key)
                string = None
                if ida_bytes.is_strlit(ida_bytes.get_full_flags(target)):
                    raw = ida_bytes.get_strlit_contents(target, -1, idc.get_str_type(target))
                    if raw is not None:
                        string = raw.decode("utf-8", "replace")
                item["data_refs"].append({"site": hex(address), "target": location(target),
                                           "string": string})
        item["instruction_count"] = len(item["instructions"])
        try:
            item["blocks"] = [{"start": hex(b.start_ea), "end": hex(b.end_ea),
                                "successors": [hex(s.start_ea) for s in b.succs()]}
                               for b in ida_gdl.FlowChart(fn)]
        except Exception as error:
            item["cfg_error"] = str(error)
        return item

    frontier = wanted
    complete = True
    for level in range(depth + 1):
        next_frontier = set()
        for ea in sorted(frontier):
            if hex(ea) in functions:
                continue
            cached = root / f"edge_{ea:x}.json"
            if cached.exists():
                item = json.loads(cached.read_text(encoding="utf-8"))
            else:
                if time.monotonic() - started > 25:
                    complete = False
                    break
                item = describe(ea)
            item["discovery_depth"] = level
            functions[hex(ea)] = item
            if not cached.exists():
                (root / (f"fn_{ea:x}.json")).write_text(json.dumps(item, ensure_ascii=False), encoding="utf-8")
                compact = {k: v for k, v in item.items() if k not in
                           ("instructions", "blocks", "data_refs", "callers", "indirect_transfers")}
                cached.write_text(json.dumps(compact, ensure_ascii=False), encoding="utf-8")
            for transfer in item.get("transfers", []):
                target = transfer["function_start"]
                if target and transfer["external_to_function"]:
                    next_frontier.add(int(target, 16))
        frontier = next_frontier
        if not complete:
            break
    summary = {"captured_at": datetime.datetime.now(datetime.timezone.utc).isoformat(),
               "input": ida_nalt.get_input_file_path(), "imagebase": hex(base),
               "input_sha256": ida_nalt.retrieve_input_file_sha256().hex(),
               "seeds": seed_checks, "vtables": tables, "packet_region": packet_region,
               "code_pointer_checks": pointer_checks,
               "depth": depth, "complete": complete, "function_count": len(functions),
               "functions": [{k: v for k, v in item.items() if k not in
                               ("instructions", "blocks", "data_refs", "callers", "transfers", "indirect_transfers")}
                              for item in functions.values()]}
    (root / "index.json").write_text(json.dumps(summary, ensure_ascii=False, indent=2), encoding="utf-8")
    return {"functions": len(functions), "seeds": len(seed_checks), "tables": len(tables),
            "complete": complete, "destination": str(root)}


def export_pseudocode(destination, addresses):
    import ida_funcs
    import ida_hexrays
    import ida_lines

    root = pathlib.Path(destination)
    results = []
    for address in addresses:
        ea = int(address, 16)
        started = time.monotonic()
        result = {"va": address}
        try:
            failure = ida_hexrays.hexrays_failure_t()
            cfunc = ida_hexrays.decompile(ea, failure)
            if cfunc is None:
                raise RuntimeError(failure.desc())
            code = "\n".join(ida_lines.tag_remove(line.line) for line in cfunc.get_pseudocode())
            warnings = []
            try:
                warnings = [{"ea": hex(w.ea), "text": w.text} for w in cfunc.get_warnings()]
            except Exception:
                # Warning comments embedded in pseudocode are retained regardless.
                warnings = [line for line in code.splitlines() if "warning" in line.lower()]
            path = root / f"fn_{ea:x}.c"
            path.write_text("// C / Hex-Rays export / saved IDB / unverified pseudocode.\n" + code + "\n", encoding="utf-8")
            result.update({"file": path.name, "characters": len(code), "warnings": warnings,
                           "sha256": hashlib.sha256(path.read_bytes()).hexdigest()})
        except Exception as error:
            result["error"] = str(error)
        result["seconds"] = round(time.monotonic() - started, 3)
        results.append(result)
        (root / f"decompile_{ea:x}.json").write_text(json.dumps(result, ensure_ascii=False, indent=2), encoding="utf-8")
    return results
