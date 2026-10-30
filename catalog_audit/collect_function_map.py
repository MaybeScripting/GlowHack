# Python 3.12 | Local IDA RPC orchestrator | Read-only IDB exports, resumable.
import argparse
import json
import pathlib
import time

from catalog_seeds import SEEDS, VTABLES
from ida_rpc import invoke

ROOT = pathlib.Path(__file__).resolve().parent
DEFAULT_OUTPUT = ROOT / "evidence" / "function_map_20261027"


if __name__ == "__main__":
    parser = argparse.ArgumentParser()
    parser.add_argument("mode", choices=("metadata", "pseudocode"))
    parser.add_argument("--output", type=pathlib.Path, default=DEFAULT_OUTPUT)
    parser.add_argument("--depth", type=int, default=1)
    parser.add_argument("--max-depth", type=int, default=0)
    parser.add_argument("--batch", type=int, default=3)
    parser.add_argument("--code-pointers", type=pathlib.Path)
    args = parser.parse_args()
    output = args.output.resolve()
    bootstrap = f"import sys, importlib\nsys.path.insert(0, {str(ROOT)!r})\nimport ida_function_map\nimportlib.reload(ida_function_map)\n"
    if args.mode == "metadata":
        candidates = json.loads(args.code_pointers.read_text(encoding="utf-8")) if args.code_pointers else []
        code = bootstrap + f"print(ida_function_map.export_metadata({str(output)!r}, {SEEDS!r}, {VTABLES!r}, depth={args.depth}, code_pointer_candidates={candidates!r}))"
        for attempt in range(30):
            result = invoke("py_eval", {"code": code})
            print(result, flush=True)
            if result.get("stderr"):
                raise RuntimeError(result["stderr"])
            index = json.loads((output / "index.json").read_text(encoding="utf-8"))
            if index.get("complete"):
                break
        else:
            raise RuntimeError("Metadata export has pending functions after 30 slices")
    else:
        index = json.loads((output / "index.json").read_text(encoding="utf-8"))
        items = [f for f in index["functions"] if f["discovery_depth"] <= args.max_depth]
        items.sort(key=lambda f: (f["discovery_depth"], f.get("byte_count", 0)))
        pending = [f["va"] for f in items if not (output / ("decompile_" + f["va"][2:] + ".json")).exists()]
        print("pending", len(pending), flush=True)
        for start in range(0, len(pending), args.batch):
            addresses = pending[start:start + args.batch]
            code = bootstrap + f"print(ida_function_map.export_pseudocode({str(output)!r}, {addresses!r}))"
            try:
                result = invoke("py_eval", {"code": code})
                if result.get("stderr"):
                    print("stderr", result["stderr"], flush=True)
                print(start + len(addresses), "/", len(pending), ",".join(addresses),
                      "checkpoint saved", flush=True)
            except Exception as error:
                # A timed-out server may still be busy; stop instead of queueing work.
                print("RPC stopped", type(error).__name__, str(error), addresses, flush=True)
                raise
