"""Drive bounded, resumable-in-session IDA export batches over local MCP."""
import json
import pathlib
import sys
import urllib.request

ROOT = pathlib.Path(__file__).resolve().parent


def call(code):
    body = {"jsonrpc": "2.0", "id": 1, "method": "tools/call",
            "params": {"name": "py_eval", "arguments": {"code": code}}}
    request = urllib.request.Request("http://127.0.0.1:13337/mcp",
        json.dumps(body).encode(), {"Content-Type": "application/json"})
    with urllib.request.urlopen(request, timeout=3600) as response:
        message = json.load(response)
    if "error" in message:
        raise RuntimeError(message["error"])
    result = message["result"]
    if result.get("isError"):
        raise RuntimeError(result)
    data = result.get("structuredContent")
    if data is None:
        data = json.loads(result["content"][0]["text"])
    if data.get("stderr"):
        raise RuntimeError(data)
    return json.loads(data["stdout"])


def main():
    output = ROOT / "full_ida_20261101"
    source = (ROOT / "ida_full_export_runtime.py").read_text(encoding="utf-8")
    if "--resume" in sys.argv:
        progress = call("import exens_full_export as module, json\n"
                        "exec(" + repr(source) + ", module.__dict__)\n"
                        "print(json.dumps(module.export_progress(module.state)))")
    else:
        progress = call("import sys, types, json\n"
                        "module = types.ModuleType('exens_full_export')\n"
                        "sys.modules['exens_full_export'] = module\n"
                        "exec(" + repr(source) + ", module.__dict__)\n"
                        "module.state = module.export_initialize(" + repr(str(output)) + ")\n"
                        "print(json.dumps(module.export_progress(module.state)))")
    print(json.dumps(progress), flush=True)
    while not progress["complete"]:
        progress = call("import exens_full_export as module, json\n"
                        "print(json.dumps(module.export_step(module.state)))")
        print(json.dumps(progress), flush=True)
    print("EXPORT_COMPLETE " + str(output), flush=True)
    source = (ROOT / "ida_full_export_runtime.py").read_text(encoding="utf-8")
    progress = call("import exens_full_export as module, json\n"
                    "exec(" + repr(source) + ", module.__dict__)\n"
                    "module.assembly_state = module.failure_listing_initialize(module.state)\n"
                    "print(json.dumps({'complete':False}))")
    while not progress["complete"]:
        progress = call("import exens_full_export as module, json\n"
                        "print(json.dumps(module.failure_listing_step(module.assembly_state)))")
        print("ASSEMBLY " + json.dumps(progress), flush=True)
    print("FULL_DUMP_COMPLETE " + str(output), flush=True)
    inventory = call("import exens_full_export as module, json\n"
                     "print(json.dumps(module.export_final_inventory(module.state)))")
    print("FINAL_INVENTORY " + json.dumps(inventory), flush=True)


if __name__ == "__main__":
    try:
        main()
    except Exception as exc:
        print("EXPORT_ERROR " + repr(exc), file=sys.stderr, flush=True)
        raise
