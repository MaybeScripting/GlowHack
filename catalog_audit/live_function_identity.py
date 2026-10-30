# Python 3.12 / Windows x64 | Module identity and bounded memory reads only.
import ctypes
import ctypes.wintypes as wt
import datetime
import hashlib
import json
import pathlib
import struct
import sys

import pefile

ROOT = pathlib.Path(__file__).resolve().parent
sys.path.insert(0, str(ROOT.parent / "main" / "jni" / "tools"))
from hsmem import MODULEENTRY32W, Process, find_pid, k32

k32.Module32FirstW.argtypes = [wt.HANDLE, ctypes.POINTER(MODULEENTRY32W)]
k32.Module32FirstW.restype = wt.BOOL
k32.Module32NextW.argtypes = [wt.HANDLE, ctypes.POINTER(MODULEENTRY32W)]
k32.Module32NextW.restype = wt.BOOL


def identity(path):
    path = pathlib.Path(path)
    digest = hashlib.sha256()
    with path.open("rb") as handle:
        for data in iter(lambda: handle.read(1024 * 1024), b""):
            digest.update(data)
    pe = pefile.PE(str(path), fast_load=True)
    value = {"path": str(path), "size": path.stat().st_size, "sha256": digest.hexdigest(),
             "machine": hex(pe.FILE_HEADER.Machine), "timestamp": pe.FILE_HEADER.TimeDateStamp,
             "preferred_base": hex(pe.OPTIONAL_HEADER.ImageBase),
             "size_of_image": hex(pe.OPTIONAL_HEADER.SizeOfImage)}
    pe.close()
    return value


def modules(pid):
    snapshot = k32.CreateToolhelp32Snapshot(0x18, pid)
    if snapshot == ctypes.c_void_p(-1).value:
        raise ctypes.WinError(ctypes.get_last_error())
    result = []
    try:
        item = MODULEENTRY32W()
        item.dwSize = ctypes.sizeof(item)
        ok = k32.Module32FirstW(snapshot, ctypes.byref(item))
        if not ok:
            raise ctypes.WinError(ctypes.get_last_error())
        while ok:
            result.append({"name": item.szModule, "path": item.szExePath,
                           "base": hex(item.modBaseAddr or 0), "size": hex(item.modBaseSize)})
            ok = k32.Module32NextW(snapshot, ctypes.byref(item))
    finally:
        k32.CloseHandle(snapshot)
    return result


def capture(name, reference=None):
    result = {"name": name, "pid": find_pid(name), "access": "PROCESS_QUERY_INFORMATION | PROCESS_VM_READ"}
    if result["pid"] is None:
        result["error"] = "Process not running"
        return result
    try:
        listed = modules(result["pid"])
        result["modules"] = listed
    except OSError as error:
        result["module_error"] = str(error)
        listed = []
    try:
        process = Process(result["pid"])
    except OSError as error:
        result["read_error"] = str(error)
        return result
    try:
        result["headers"] = []
        for module in listed:
            if module["name"].lower() in (name.lower(), "jvm.dll") or "exens" in module["name"].lower():
                base = int(module["base"], 16)
                data = process.read(base, 0x1000)
                record = {"module": module["name"], "base": module["base"], "read_complete": data is not None}
                if data:
                    record["header_sha256"] = hashlib.sha256(data).hexdigest()
                    offset = struct.unpack_from("<I", data, 0x3C)[0]
                    if data[:2] == b"MZ" and offset + 0x60 < len(data) and data[offset:offset+4] == b"PE\0\0":
                        record["machine"] = hex(struct.unpack_from("<H", data, offset + 4)[0])
                        record["timestamp"] = struct.unpack_from("<I", data, offset + 8)[0]
                        record["size_of_image"] = hex(struct.unpack_from("<I", data, offset + 0x50)[0])
                try:
                    record["disk_identity"] = identity(module["path"])
                except (OSError, pefile.PEFormatError) as error:
                    record["disk_error"] = str(error)
                result["headers"].append(record)
        if reference:
            main_module = next((m for m in listed if m["name"].lower() == name.lower()), None)
            if main_module:
                base = int(main_module["base"], 16)
                checks = []
                for seed in reference["seeds"]:
                    if seed["kind"] != "code":
                        continue
                    rva = int(seed["rva"], 16)
                    expected = bytes.fromhex(seed["bytes32"])
                    actual = process.read(base + rva, len(expected))
                    checks.append({"label": seed["label"], "rva": seed["rva"], "live_va": hex(base + rva),
                                   "complete": actual is not None,
                                   "matches_idb_prefix": actual == expected if actual else None,
                                   "live_prefix": actual.hex() if actual else None})
                result["seed_prefix_checks"] = checks
    finally:
        process.close()
    return result


if __name__ == "__main__":
    output = pathlib.Path(sys.argv[1])
    index = json.loads((output / "index.json").read_text(encoding="utf-8")) if (output / "index.json").exists() else None
    report = {"captured_at": datetime.datetime.now(datetime.timezone(datetime.timedelta(hours=7))).isoformat(),
              "processes": [capture("ExensService.exe", index), capture("stalzone.exe")]}
    (output / "live_identity.json").write_text(json.dumps(report, ensure_ascii=False, indent=2), encoding="utf-8")
    for item in report["processes"]:
        print(item["name"], item["pid"], "modules", len(item.get("modules", [])),
              item.get("module_error", ""), item.get("read_error", ""))
        for module in item.get("headers", []):
            print(module["module"], module["base"], module["read_complete"], module.get("disk_identity", {}).get("sha256"))
