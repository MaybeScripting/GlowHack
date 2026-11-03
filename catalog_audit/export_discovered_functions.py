"""Export functions discovered during decompilation as separate indexed supplements."""
import json
from run_full_ida_export import call, ROOT


def main():
    root = ROOT / "full_ida_20261101"
    known = {row["address"] for row in json.loads((root / "functions.json").read_text())}
    source = (ROOT / "ida_full_export_runtime.py").read_text(encoding="utf-8")
    call("import exens_full_export as module, json\nexec(" + repr(source) +
         ", module.__dict__)\nprint(json.dumps({'ready':True}))")
    for iteration in range(1, 11):
        inventory_path = root / "current_inventory.json"
        call("import exens_full_export as module, json\n"
             "module.current_inventory = [hex(ea) for ea in module.idautils.Functions()]\n"
             "module.pathlib.Path(" + repr(str(inventory_path)) + ").write_text(json.dumps(module.current_inventory))\n"
             "print(json.dumps({'count':len(module.current_inventory)}))")
        current = json.loads(inventory_path.read_text())
        remaining = sorted(set(current) - known)
        if not remaining:
            result = {"initial_count":42695,"exported_unique":len(known),
                      "current_count":len(current),"unexported":[],
                      "no_longer_in_idb":sorted(known-set(current)),"rounds":iteration-1}
            (root / "coverage_closure.json").write_text(json.dumps(result,indent=2))
            print("COVERAGE_CLOSED " + json.dumps(result), flush=True)
            return
        output = root / ("supplement_%02d" % iteration)
        if output.exists():
            raise RuntimeError("Preserve existing supplement: " + str(output))
        progress = call("import exens_full_export as module, json\n"
            "module.supplement = module.export_initialize(" + repr(str(output)) +
            ", {int(x,16) for x in " + repr(remaining) + "})\n"
            "print(json.dumps(module.export_progress(module.supplement)))")
        while not progress["complete"]:
            progress = call("import exens_full_export as module, json\n"
                "print(json.dumps(module.export_step(module.supplement)))")
            print("SUPPLEMENT " + str(iteration) + " " + json.dumps(progress), flush=True)
        call("import exens_full_export as module, json\n"
             "module.supplement_assembly = module.failure_listing_initialize(module.supplement)\n"
             "print(json.dumps({'ready':True}))")
        progress = {"complete":False}
        while not progress["complete"]:
            progress = call("import exens_full_export as module, json\n"
                "print(json.dumps(module.failure_listing_step(module.supplement_assembly)))")
        known.update(remaining)
    raise RuntimeError("Function discovery has not stabilized after ten rounds")


if __name__ == "__main__":
    main()
