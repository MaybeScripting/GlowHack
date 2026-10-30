# Catalog Audit / Workspace — 2026-10-27

Requested: identify the actual detection cause by correlating supplied scanner
addresses with local source and available IDA database. Diagnosis only.

Source: C:\Vidar\Vidar. Working tree has pre-existing untracked evidence files.
No source edits, builds, target launches, service changes or debugging performed.

IDA MCP is available through http://127.0.0.1:13337/mcp.
Loaded database imagebase 0x7ff61f210000 matches the supplied catalog.
Database module is a dumped service image, architecture 64-bit.
Its reported input SHA256 is
603b4149289e975aef4c43d69bcbb3681adf62c5ecb31c2fcf2098dbee9a0205.
Identity versus the currently installed service is not yet established.

Evidence collected so far:
- Main source creates a separate, named topmost layered window.
- Memory transport uses CPUID-based calls.
- ProcessGuard retains PROCESS_QUERY_LIMITED_INFORMATION; Metadata::scan
  temporarily uses PROCESS_QUERY_INFORMATION. No VM_READ is implied by either.
- Capture exclusion is configurable and invokes Set/GetWindowDisplayAffinity.

Completed:
- REPORT-RU.md records findings, verified source lines, evidence and proof gaps.
- identities.json distinguishes installed service, its matching disk copy,
  IDA dump, workspace runtime and a different saved session runtime.
- 2,289 records inspected across ten service logs, no framing/prefix errors.
  There are 17 distinct payloads; all match bytes in the dump. Ten records are
  clear New client connected messages; 2,279 use sixteen opaque templates.
- Current saved capture preference is disabled (esp.ini line 9).
- Actual window vtable +0x20 redirects to NtUserQueryWindow, contrary to catalog.
- Both checked SSN resolution sites in the putative capture function load
  0x7908505c (SetWindowDisplayAffinity), not the BitBlt hash 0x36823c13.
- Service currently Stopped/PID 0/Manual; no runtime process found.
- Source tree status unchanged from initial inspection.

Unresolved:
- No rule ID or positive detection event linked to PID/time/runtime hash.
- Opaque log templates and client/server decision paths are not decoded.
- No live reproduction performed; do not present observation capabilities as
  an established detection cause.

Follow-up on 2026-10-27, 10:21–10:31 UTC+07:
- User started the game and confirmed no detection or disconnect occurred.
- Service now Running/PID 27728; game PID 24972; no runtime/launcher process
  in saved OS snapshot. Resident hypervisor presence was not tested.
- Game log connection and service New client connected both at 10:21:25.
- Two current service-log snapshots saved separately (15 and 36 records).
  No optional-data records in either; no positive detector event identified.
- Historical twenty optional-data records structurally decoded. Ten contain
  pipe error source hash 0x31b9ad86, source line 131, Win32 error 109;
  ten contain same source hash, line 194, pipe-domain subtype 3.
- Actual instructions for source fields verified at 0x7ff61fc447cc/dd and
  0x7ff61fc5acf8/ad08. These are not verified rule IDs.
- Latest historical Game stopped! was 00:32:28, then pipe 109 at 00:32:32
  and line-194 event at 00:32:34. Causal reason for game stop is unknown.
- 17 client logs searched for explicit rule/violation/ban messages with no
  matches to the targeted patterns. Broad recent search finds connection and
  LWJGL JVM warning only. Report does not equate this with absence of detection.
- LIVE-FINDINGS-RU.md captures updated findings. Prior report's service state
  is historical and should not be repeated as current.
- No debugger attachment, target-memory changes, service changes or runtime
  launch. CE status probe only reported no process attached.

Follow-up on 2026-10-27, function-map expansion:
- New request: expand the supplied 123-address catalog and determine function
  logic and destinations during the live game session. Keep existing file layout.
- Main deliverables: FUNCTION-MAP-RU.md, FUNCTION-CATALOG-RU.md, and
  evidence/function_map_20261027/. Earlier evidence and reports retained.
- 120 code addresses and three data addresses checked. 786 IDA functions
  collected: 246 roots from code/table/pointer probes and 540 direct dependencies.
- 727 pseudocode exports, 59 recorded decompiler failures; 348 exports have
  significant SP/out-of-bounds/undefined-value warnings. Do not call these exact
  recovered logic. 5,950 indirect transfer records remain without full targets.
- All 786 function chunk hashes and all 123 address prefixes match the saved
  input image; all 727 pseudocode export hashes verified. No missing artifacts.
- Four absent IDA functions have verified .pdata ranges and raw CFG exports.
  OEP has a separate partial raw walk without an exception-directory bound.
- Important corrections: 0x315380 serializes u32/u16 fields, not crypto init;
  process getter 0x371D50 is a gated byte/XOR, 0x371D90 double-dereferences a
  u32, and 0x371DA0 returns the stored access mask at +8. Window +0x20 is
  QueryWindow, not GetDisplayAffinity. Exact fragments in reviewed_logic.c.
- Current live snapshot: game PID 24972, 117 modules, main base 0x7ff68d7f0000;
  JVM base 0x55200000. Main/JVM disk SHA256 and live PE headers recorded.
- NamedPipe and Protection class identities/CP holders revalidated in live memory.
  Interface strings exported; native handler addresses not identified.
- Service PID 27728; OpenProcess and module snapshot return Win32 5. CE bridge
  unreachable. No service-memory bytes or execution traces collected. Do not
  rebase saved service addresses onto the game or claim a live service trace.
- Nine visible windows, including the game, tested from the analysis process:
  QueryWindow selectors 0 and 1 both matched owner PID; selector 1 did not match
  TID. This observation does not establish which service handlers executed.
- API hash from dump table verified against local ntdll/win32u exports: 69
  resolver-sites, 68 proven API hashes, 32 API names; 60/61 scanner addresses
  have matching resolver evidence. Global ACTIVE labels are not execution proof.
- No game/service writes, target-code calls, debugger attachment, source changes
  under main/Holly_molly, or service manipulation. IDB analysis not modified.
- Resumable tools: collect_function_map.py, raw_function_map.py,
  resolve_api_calls.py, live_function_identity.py, live_client_interfaces.py,
  window_query_observation.py, verify_function_map.py, render_function_map.py.
  Run from workspace; evidence directory is bound to saved input hash/imagebase.
- Semantic analysis remains incomplete. Next work needs current service-memory
  access and execution observations, plus recovery of failed/ambiguous VMP paths
  and JVM native bindings. Use review_status.json and per-function checkpoints;
  do not regenerate or relabel all exports from scratch.

Follow-up on 2026-10-27, collection-vector semantic pass:
- Read-only IDA server healthy; same saved x64 image/base/SHA256 verified.
- Added COLLECTION-VECTORS-RU.md; updated both requested catalog/map files.
  New supplemental directory: evidence/vectors_20261027/.
- 36 supplemental function exports include 27 new addresses and 9 repeated
  addresses, yielding 813 unique functions across the two evidence sets.
  Verified 24,703 instruction records, all supplemental chunk hashes, 33
  pseudocode hashes, and 40 manually reviewed instruction anchors. No mismatches.
  Three supplemental functions have no pseudocode. No IDB edits or target runs.
- Corrected public PEB-string labels: 0x371F00 -> 0xC59753 -> 0xC2F59C selects
  ProcessParameters descriptor +0x70 (CommandLine in checked x64 layout).
  0x372650 -> 0xBD83D0 -> 0xC560BE selects +0x38 (CurrentDirectory.DosPath),
  not CommandLine. Both use new helper 0x2A6B20. Evidence tracks read-buffer
  origin, success-copy size 0x88 and final descriptor LEA, not IDB names.
- Local layout was checked only in the analysis Python process using its own
  PEB and independent GetCurrentDirectoryW/GetCommandLineW values. Current
  directory comparison removes a trailing separator; command line matched.
  This does not establish execution or validity of service backend objects.
- 0x375B50 and 0x376DA0 read PEB prefixes 0x70 and 0x3C; their own bodies do
  not separately read ProcessParameters. Do not infer PEB32 correctness from
  the old Wow64 name alone.
- 0x324690 reads four Windows registry version values; instructions include
  UBR and successful return omitted by pseudocode. 0x324800 builds OS context;
  0x31F5C0 inserts it as os and builds SDK name sentry.native/version 0.11.3.
  Compared against primary source for tag 0.11.3; reference URL/hash saved.
  This is library-context collection, not a proven scanner rule or network send.
- 0x3B9670 -> 0xC5BE52 constructs a PE cache Result via 0x3D01B0, not a base
  scalar. PE-prefix checks and local cache allocation are documented; do not
  equate SizeOfImage allocation with acquisition of all remote image pages.
- Window text-like helper 0xC1006C uses HWND/wide-buffer/capacity 256, but
  ultimate API remains unresolved (saved cache slot zero). Registry enumerator
  0x35A230 has paired diagnostic xrefs only; root and rule remain unknown.
- Added collect_vector_evidence.py, review_collection_vectors.py and
  verify_vector_evidence.py. render_function_map.py now preserves supplemental
  reviewed notes and appends the 27 new addresses when regenerated.
- Previous live PID/access-denied observations were not refreshed. No service
  memory access, target-code invocation, source edits in main/Holly_molly,
  debugger attachment, service changes or binary patches in this pass.

Continuation after user's "cont", same saved-image pass:
- Resolved 0xC1006C inline export lookup to user32.dll!GetWindowTextW.
  Compare constants are accumulators BEFORE the final round XOR 0xFEA1C0DE
  and final XOR 0xF6CBED02: module 0x49A4A611 -> 0x41CE8BCD; export
  0x327AF579 -> 0x3A10D8A5. Actual table at 0x9944E4 matches prior table.
  Traced ordinal/EAT lookup -> module base addition -> R14 -> call at
  0xC122AF with capacity 256. Saved cache is zero but static cold-path target
  is resolved. New resolve_inline_exports.py preserves this comparison model.
- Registry function 0x35A230 now has identified HKLM call argument and
  0x20119 access mask. Its later device request uses IOCTL 0x170002, OID
  0x01010101, input 4 bytes and output 6 bytes. Local SDK confirms
  IOCTL_NDIS_QUERY_GLOBAL_STATS / OID_802_3_PERMANENT_ADDRESS; six-byte
  formatting uses ':' separators and is collected into returned Result.
  Exact encrypted subkey path and protected API-adapter implementations
  remain unresolved. No device was opened or IOCTL issued by the analysis.
- Supplemental total now 41 exports (27 new, 14 repeated), 24,733 instruction
  records, 37 C exports, 4 decompiler failures and 62 reviewed anchors.
  Unique catalog remains 813 functions. Three inline hash compares and five
  installed SDK header hashes additionally checked. Documents consolidate
  these final findings; previous unresolved-window notes above are historical.

Follow-up 2026-10-30, expanded direct dependencies:
- IDA input hash/base revalidated; generated 184 previously unexported function
  entries, selected from direct external branches in previous graph into image
  range 0x7ff61f210000..0x7ff61f47ffff; excludes all prior vector entries.
- `FUNCTION-EXPANSION-RU.md` links each JSON/C plus caller addresses.
  `expand_functions_20261030.py` permits resuming, selection preserved in
  `evidence/expansion_20261030/selection.json`.
- 152 Hex-Rays pseudocodes; 32 failures, 129 of 152 have warnings. 91,276
  instruction records, chunks and pseudocode digests verified against saved PE;
  `verification.json` has no mismatches. Its unique_catalog_functions=970
  counts only original 786 plus new 184, excluding earlier 27 vector-only
  addresses; full union is 997. IDA functions may be protected fragments.
- Semantics not all reconstructed. No current-service trace, calls, writes,
  or IDB modifications. Do not present pseudocode as complete recovered logic.

Follow-up 2026-10-30, individual semantic review of expansion:
- `FUNCTION-REVIEW-RU.md` lists all 184 entries and marks actual review status;
  48 partially characterized with per-address instruction-anchor assertions,
  136 still pending. `review_expansion_20261030.py` regenerates review JSON and
  table, `evidence/expansion_20261030/review_20261030.json` records anchors.
- Main identified families: cleanup of objects/vector buffers, reference-count
  release, stream state and indirect dispatch. Concrete runtime vtable targets
  and all semantics are not yet identified. `0x3a8824` manipulates return
  address/flags despite no decompiler warnings: no-warning != reliability.
- Analysis remains incomplete. Do not describe pending entries as studied or
  assert full semantics from normalized pseudocode similarities.
