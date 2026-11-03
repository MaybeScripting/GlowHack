"""Check selected application, ImGui and STL literals in a release artifact."""
import argparse
import ast
import hashlib
import json
import re
from pathlib import Path

from prepare_stl_strings import MESSAGES


APPLICATION = [
    "Misc",
    "stalzone.exe", "jvm.dll", "hyper-rev", "EntityLivingBase_Health",
    "EntityLivingBase_MaxHealth", "alliance_id", "ReadProcessMemory",
    "WriteProcessMemory", "OpenProcess", "VirtualQueryEx", "ctx", "taskQueue",
    "BCDFIJSZ", ".;[()", ".;[/", "serialVersionUID", "Ljava/lang/Boolean;",
    "Ljava/lang/Class;", "java/lang/Boolean",
    r"HARDWARE\RESOURCEMAP\System Resources\Physical Memory", ".Translated",
]


def literal_offsets(data: bytes, text: str, encoding: str) -> list[int]:
    unit = 2 if encoding == "utf-16le" else 1
    needle = text.encode(encoding) + bytes(unit)
    offsets = []
    offset = data.find(needle)
    while offset >= 0:
        previous = int.from_bytes(data[max(0, offset - unit):offset], "little")
        if offset < unit or not 32 <= previous <= 126:
            offsets.append(offset)
        offset = data.find(needle, offset + 1)
    return offsets


def audit(artifact: Path) -> dict:
    data = artifact.read_bytes()
    source_root = Path(__file__).resolve().parent.parent
    discovery_literals = set()
    for relative in ("include/jvm_bridge/esp_engine.hpp", "include/jvm_bridge/numeric_code.hpp", "src/bridge.cpp", "src/overlay.cpp"):
        source = (source_root / relative).read_text(encoding="utf-8")
        for literal in re.findall(r'JVM_OBF_STR\(("(?:\\.|[^"\\])*")\)', source):
            value = ast.literal_eval(literal)
            if len(value) >= 5:
                discovery_literals.add(value)
    groups = {
        "application": APPLICATION,
        "discovery_sources": sorted(discovery_literals),
        "imgui": json.loads(Path(__file__).with_name("imgui_string_markers.json").read_text(encoding="utf-8")),
        "stl": sorted({text for messages in MESSAGES.values() for text in messages}),
    }
    hits = []
    for group, markers in groups.items():
        for marker in markers:
            for encoding in ("utf-8", "utf-16le"):
                offsets = literal_offsets(data, marker, encoding)
                if offsets:
                    hits.append({"group": group, "text": marker, "encoding": encoding, "offsets": offsets})
    return {
        "artifact": str(artifact.resolve()), "sha256": hashlib.sha256(data).hexdigest(),
        "checked": {group: len(markers) for group, markers in groups.items()},
        "plaintext_literals": hits,
        "scope": "Selected null-terminated ASCII/UTF-16LE literals; API-name suffixes are not literal matches. This does not assert that all printable bytes or runtime plaintext are absent.",
    }


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("artifact", type=Path)
    parser.add_argument("--report", type=Path)
    args = parser.parse_args()
    result = audit(args.artifact)
    serialized = json.dumps(result, ensure_ascii=False, indent=2)
    if args.report:
        args.report.write_text(serialized + "\n", encoding="utf-8")
    print(serialized)
    raise SystemExit(bool(result["plaintext_literals"]))
