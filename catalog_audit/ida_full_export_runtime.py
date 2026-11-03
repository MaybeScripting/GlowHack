"""Run inside IDA through py_eval; export without editing program bytes or names."""
import datetime
import hashlib
import json
import pathlib
import time

import ida_funcs
import ida_bytes
import ida_hexrays
import ida_lines
import ida_loader
import ida_name
import ida_nalt
import idautils
import idc


def export_initialize(output, selected_addresses=None):
    root = pathlib.Path(output)
    if root.exists() and any(root.iterdir()):
        raise RuntimeError("Export directory is not empty; preserve it and choose another directory")
    root.mkdir(parents=True, exist_ok=True)
    (root / "functions").mkdir()
    functions = []
    for ea in idautils.Functions():
        if selected_addresses is not None and ea not in selected_addresses:
            continue
        function = ida_funcs.get_func(ea)
        functions.append({
            "index": len(functions) + 1,
            "address": hex(ea),
            "end": hex(function.end_ea),
            "name": ida_name.get_name(ea),
            "flags": function.flags,
            "chunks": [[hex(a), hex(b)] for a, b in idautils.Chunks(ea)],
        })
    identity = {
        "idb_path": ida_loader.get_path(ida_loader.PATH_TYPE_IDB),
        "input_path": ida_nalt.get_input_file_path(),
        "image_base": hex(ida_nalt.get_imagebase()),
        "input_sha256": ida_nalt.retrieve_input_file_sha256().hex(),
        "hexrays_version": ida_hexrays.get_hexrays_version(),
        "function_count": len(functions),
        "started_utc": datetime.datetime.now(datetime.timezone.utc).isoformat(),
        "decompiler_flags": ["DECOMP_NO_CACHE", "DECOMP_NO_XREFS", "DECOMP_WARNINGS"],
    }
    (root / "identity.json").write_text(json.dumps(identity, indent=2), encoding="utf-8")
    (root / "functions.json").write_text(json.dumps(functions, indent=2), encoding="utf-8")
    state = {"root": root, "functions": functions, "next": 0, "ok": 0,
             "failed": 0, "lines": 0, "bytes": 0, "seconds": 0.0}
    export_progress(state)
    return state


def export_progress(state):
    result = {k: state[k] for k in ("next", "ok", "failed", "lines", "bytes", "seconds")}
    result["total"] = len(state["functions"])
    result["complete"] = result["next"] == result["total"]
    result["updated_utc"] = datetime.datetime.now(datetime.timezone.utc).isoformat()
    if result["next"]:
        result["last_function"] = state["functions"][result["next"] - 1]["address"]
    pending = state["root"] / "progress.pending.json"
    pending.write_text(json.dumps(result, indent=2), encoding="utf-8")
    try:
        pending.replace(state["root"] / "progress.json")
    except PermissionError:
        # A Windows reader can briefly hold the old progress file without delete sharing.
        pass
    return result


def export_step(state, max_functions=64, budget_seconds=4.0):
    started = time.monotonic()
    count = 0
    flags = ida_hexrays.DECOMP_NO_CACHE | ida_hexrays.DECOMP_NO_XREFS | ida_hexrays.DECOMP_WARNINGS
    with (state["root"] / "all_pseudocode.c").open("ab") as combined, \
         (state["root"] / "manifest.jsonl").open("a", encoding="utf-8") as manifest:
        while state["next"] < len(state["functions"]) and count < max_functions:
            entry = dict(state["functions"][state["next"]])
            ea = int(entry["address"], 16)
            function_started = time.monotonic()
            entry["status"] = "failed"
            failure = ida_hexrays.hexrays_failure_t()
            try:
                cf = ida_hexrays.decompile(ea, failure, flags)
                if cf is None:
                    entry["error"] = failure.desc()
                    entry["failure_address"] = hex(failure.errea)
                else:
                    source = "\n".join(ida_lines.tag_remove(line.line) for line in cf.get_pseudocode())
                    entry["status"] = "ok"
                    entry["warnings_in_text"] = [line for line in source.splitlines()
                        if line.startswith("//") and any(word in line.lower() for word in
                            ("warning", "wrong", "failed", "positive sp", "bad sp"))]
                    del cf
            except Exception as exc:
                entry["error"] = type(exc).__name__ + ": " + str(exc)
            entry["seconds"] = round(time.monotonic() - function_started, 4)
            if entry["status"] == "ok":
                header = f"/* Function {entry['index']}/{len(state['functions'])}: {entry['address']} */\n"
                payload = (header + source + "\n\n").encode("utf-8")
                relative = f"functions/{entry['index']:05d}_{ea:x}.c"
                (state["root"] / relative).write_bytes(payload)
                entry.update({"file": relative, "sha256": hashlib.sha256(payload).hexdigest(),
                              "byte_start": state["bytes"], "byte_length": len(payload),
                              "line_start": state["lines"] + 1,
                              "line_count": payload.count(b"\n")})
                combined.write(payload)
                combined.flush()
                state["bytes"] += len(payload)
                state["lines"] += entry["line_count"]
                state["ok"] += 1
            else:
                relative = f"functions/{entry['index']:05d}_{ea:x}.error.json"
                entry["file"] = relative
                (state["root"] / relative).write_text(json.dumps(entry, indent=2), encoding="utf-8")
                state["failed"] += 1
            manifest.write(json.dumps(entry, ensure_ascii=True) + "\n")
            manifest.flush()
            state["next"] += 1
            state["seconds"] += entry["seconds"]
            count += 1
            export_progress(state)
            if time.monotonic() - started >= budget_seconds:
                break
    return export_progress(state)


def failure_listing_initialize(state):
    root = state["root"]
    rows = [json.loads(line) for line in (root / "manifest.jsonl").read_text(encoding="utf-8").splitlines()]
    failed = [row for row in rows if row["status"] != "ok"]
    (root / "failed_assembly").mkdir(exist_ok=True)
    return {"root":root,"rows":failed,"next":0}


def failure_listing_step(state, max_functions=64, budget_seconds=4.0):
    started = time.monotonic()
    count = 0
    while state["next"] < len(state["rows"]) and count < max_functions:
        entry = state["rows"][state["next"]]
        lines = [f"; {entry['address']} {entry['name']}", "; Hex-Rays: " + entry.get("error", "unknown")]
        chunks = []
        for begin, end in entry["chunks"]:
            a, b = int(begin,16), int(end,16)
            raw = ida_bytes.get_bytes(a,b-a)
            chunks.append({"start":begin,"end":end,"bytes":raw.hex() if raw is not None else None})
            lines.append(f"; chunk {begin}..{end}")
            for ea in idautils.Heads(a,b):
                lines.append(f"{ea:016X}  {ida_lines.tag_remove(idc.generate_disasm_line(ea,0) or '')}")
        prefix = f"{entry['index']:05d}_{int(entry['address'],16):x}"
        (state["root"] / "failed_assembly" / (prefix+".asm")).write_text("\n".join(lines)+"\n",encoding="utf-8")
        (state["root"] / "failed_assembly" / (prefix+".bytes.json")).write_text(json.dumps(chunks),encoding="utf-8")
        state["next"] += 1
        count += 1
        if time.monotonic()-started >= budget_seconds:
            break
    progress = {"next":state["next"],"total":len(state["rows"]),"complete":state["next"]==len(state["rows"])}
    (state["root"] / "assembly_progress.json").write_text(json.dumps(progress),encoding="utf-8")
    return progress


def export_final_inventory(state):
    current = {hex(ea) for ea in idautils.Functions()}
    initial = {entry["address"] for entry in state["functions"]}
    result = {"initial_count":len(initial),"final_count":len(current),
              "added":sorted(current-initial),"removed":sorted(initial-current)}
    (state["root"] / "final_inventory.json").write_text(json.dumps(result,indent=2),encoding="utf-8")
    return result
