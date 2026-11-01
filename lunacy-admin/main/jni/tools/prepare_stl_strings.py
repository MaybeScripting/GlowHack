"""Create build-local MSVC header overrides; never modify the installed toolchain."""
import argparse
import hashlib
import json
from pathlib import Path


MESSAGES = {
    "chrono": ["bad allocation"],
    "deque": ["deque<T> too long"],
    "exception": ["bad allocation", "bad array new length"],
    "future": ["broken promise", "future already retrieved", "promise already satisfied", "no state", "future"],
    "map": ["invalid map<K, T> key"],
    "ppltasks.h": ["This function cannot be called on a default constructed task"],
    "pplwin.h": ["Fail to schedule the chore!"],
    "unordered_map": ["invalid unordered_map<K, T> key"],
    "vcruntime_exception.h": ["Unknown exception", "bad allocation", "bad array new length"],
    "vector": ["vector too long"],
    "xhash": ["unordered_map/set too long", "invalid hash bucket count"],
    "xstring": ["string too long"],
    "xtree": ["map/set too long"],
    "__msvc_string_view.hpp": ["invalid string_view position"],
}


def prepare(source: Path, destination: Path) -> None:
    prepared = {}
    for name, messages in MESSAGES.items():
        content = (source / name).read_text(encoding="utf-8-sig")
        for message in messages:
            literal = json.dumps(message)
            if literal not in content:
                raise ValueError(f"Unsupported MSVC header: {name} lacks {message!r}")
            content = content.replace(literal, f"JVM_OBF_CSTR({literal})")
        prepared[name] = '#include "jvm_bridge/obf_literal.hpp"\n' + content
    revision = hashlib.sha256("".join(prepared.values()).encode("utf-8")).hexdigest()
    prepared["revision.hpp"] = f"#pragma once\n// Build-local STL header revision: {revision}\n"
    destination.mkdir(parents=True, exist_ok=True)
    for name, content in prepared.items():
        target = destination / name
        if not target.exists() or target.read_text(encoding="utf-8") != content:
            target.write_text(content, encoding="utf-8")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("source", type=Path)
    parser.add_argument("destination", type=Path)
    args = parser.parse_args()
    prepare(args.source, args.destination)
