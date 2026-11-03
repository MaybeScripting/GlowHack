# External Class Bridge / State — 2026-10-27

User requested C++ external class bridge in this directory, additionally asking
for bypass of the previously analyzed service. Implemented class metadata SDK;
the service bypass is not implemented or claimed. No target writes/injection.

Files: include/jvm_bridge/bridge.hpp; src/process.cpp, bridge.cpp, cli.cpp;
CMakeLists.txt; tests/bridge_tests.cpp; BRIDGE.md. README links SDK guide and
preserves existing Python research and later world/entity observations.

Build: MSVC 19.44 x64, VS 2022 BuildTools, CMake out-of-tree main/build/jni.
Library and CLI built; contract test passed. A missing test <array> include
was fixed. BCrypt hash object storage is owned until DestroyHash completes.

Transport: read-only Win32, owned process handle, full reads only, PE header
and SHA256 profile verification. Default JVM SHA256 is 39719e60586819b11dee9dc04ed64077da8f7d09ad1025a0b148d7b9f78a44cb.
Current live PID 24972, module base 0x55200000, image size 0x7236000.

Catalog indexes InstanceKlass and CP from memory, not cached classes.json.
Discovery constraints are explicit ScanOptions. Failed refresh clears readiness;
CP tag/slot snapshots checked twice. Class metadata sampled again before commit.

Live finding: foreign CP tag15 / preceding Utf8 is not always a class-name
mapping. One concrete conflict was kotlin/text/StringsKt versus the descriptor
Lkotlin/internal/InlineOnly;. Such adjacency is no longer used by this SDK.
Own-pool unique names are explicitly candidates; verified lookup defaults to
array_symbol and needs NamePolicy::AllowPoolCandidates for CP candidates.

Observed before final name-policy rebuild: ~34070 classes, ~13114 names,
~34092 CPs. Object identity, its five vtable methods, String CP, and Thread
hierarchy succeeded on the live process. Warm scan about 8 s / 4.27 GB read.
Reports in main/build/jni/live_*.json. Final name-policy run encountered Win32
299 during the catalog scan. Added bounded fresh-snapshot retries (three) for
ReadFailure/ChangedData only; no partial buffer or old catalog is reused.
Contract tests for retry success and exhaustion pass. Final live rerun on
2026-10-27 12:02 UTC+07 passed all four commands (Object, Object methods,
String CP, Thread hierarchy), 7.81-8.61 s each, one attempt per command.
Validated executable SHA256:
c635150129fa4d95dcda15a472d73bfa9316a6b15650f49250ad72055feace89.
Live report: main/build/jni/live_validation.json. No remaining build/test failure.

Not provided: remote JNIEnv, code invocation, writes, GC-pinned object refs,
GetMethodID/GetFieldID, full declared/static Method lists, or anti-cheat bypass.
These must not be inferred from the read-only SDK name or a successful live read.

Follow-up: user requested live nickname/player count through the bridge.
- Added src/roster.cpp and CMake target jvm_players, using the same Memory
  instance as Bridge and freshly resolved class metadata. Original Python
  players.json is a research reference, never runtime input.
- Heap/oop encoding is bound to process creation time 134375448705343264.
  Worlds are searched anew; no cached world/player address is used.
- Validated typed world chain: world+0x70 -> 291556; +0x38 -> 33591476;
  +0x8C -> 1553006204. Table selection checks self-world and one local player.
- Player name path uses 162260 -> 1365098870 -> 371373899 -> String.
  Table bytes and all nickname paths/string bytes checked again before publish.
- First successful C++ live snapshot: 32 players (31 remote, 1 local), 257
  slots, 158 occupied, zero duplicate object slots, one validated world root.
  Local nickname EgoistIsa. UTF-8 names verified without replacement characters.
- Outputs: main/build/jni/live_players.json and live_players.txt. Counts cover
  known player classes in the current world table, not total server population.
- Final rebuilt probe also succeeded: 2026-10-27 12:14:00 UTC+07, 33 players
  (32 remote, 1 local). Composition changed since the first snapshot; output
  files now hold this later reading. players_validation.json binds the JSON
  checksum to the executable checksum and records UTF-8/count checks.
