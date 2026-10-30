# Python 3.12 | PE identity and cached-export verification | Reads files only.
import hashlib
import json
import pathlib
import struct

import pefile

ROOT = pathlib.Path(__file__).resolve().parent
DUMP_ROOT = pathlib.Path(r"D:\lolz\exens_dump")
BASE = 0x7FF61F210000


def identify(path):
    raw = path.read_bytes()
    pe = pefile.PE(data=raw)
    return {"path": str(path), "size": len(raw), "sha256": hashlib.sha256(raw).hexdigest(),
            "machine": hex(pe.FILE_HEADER.Machine), "preferred_base": hex(pe.OPTIONAL_HEADER.ImageBase),
            "image_size": hex(pe.OPTIONAL_HEADER.SizeOfImage), "coff_timestamp": pe.FILE_HEADER.TimeDateStamp,
            "sections": [{"name": section.Name.rstrip(b"\0").decode("ascii"),
                          "rva": hex(section.VirtualAddress), "virtual_size": section.Misc_VirtualSize}
                         for section in pe.sections]}


if __name__ == "__main__":
    files = {"service_installed": pathlib.Path(r"C:\Program Files\Exens\ExensService.exe"),
             "service_disk_copy": DUMP_ROOT / "ExensService_ondisk.exe",
             "service_dump": DUMP_ROOT / "ExensService_dumped.exe",
             "workspace_runtime": pathlib.Path(r"C:\Vidar\Vidar\projects\main\main\lnc.exe")}
    for index, path in enumerate(pathlib.Path(r"C:\Users\Dev\AppData\Local\Lunacy\sessions").rglob("lnc.exe")):
        files[f"session_runtime_{index}"] = path
    identities = {name: identify(path) for name, path in files.items()}
    (ROOT / "evidence" / "identities.json").write_text(json.dumps(identities, indent=2), encoding="utf-8")
    for name, identity in identities.items():
        print(name, identity["sha256"], identity["machine"], [s["name"] for s in identity["sections"]])

    exports = {}
    modules = json.loads((DUMP_ROOT / "modules.json").read_text())
    for module in modules:
        try:
            pe = pefile.PE(module["path"])
            for symbol in getattr(pe, "DIRECTORY_ENTRY_EXPORT").symbols:
                if symbol.name and not symbol.forwarder:
                    exports.setdefault(module["base"] + symbol.address, []).append(
                        module["name"] + "!" + symbol.name.decode("ascii", "replace"))
        except (OSError, pefile.PEFormatError, AttributeError):
            continue
    dump = files["service_dump"].read_bytes()
    caches = {}
    for address in (0x7FF61FA5C678, 0x7FF61FA5C770):
        value = struct.unpack_from("<Q", dump, address - BASE)[0]
        decoded = value ^ 0x57B13D1AE8C91977
        caches[hex(address)] = {"value": hex(value), "decoded": hex(decoded),
                               "candidates": exports.get(decoded, [])}
    (ROOT / "evidence" / "cached_exports.json").write_text(json.dumps(caches, indent=2), encoding="utf-8")
    print("cached_exports", json.dumps(caches))
