# STALCRAFT / EXBO class dumper

Read-only reconstruction of `.class` files from the live game JVM
(`stalzone.exe`) into a Recaf-openable `classes.jar`.

The target is opened with `PROCESS_VM_READ | PROCESS_QUERY_INFORMATION` only.
Nothing is written to the process, injected, or patched.

## Usage

```powershell
$env:PYTHONIOENCODING="utf-8"
cd d:\class\class_dumper
python dump_classes.py --limit 50 --only-kind jdk --out out/smoke.jar
python dump_classes.py --out out/classes.jar
python dump_classes.py --wait 600
```

The PID is discovered at runtime and every offset is re-measured on every run,
so nothing here is tied to a particular process or ASLR base.

| flag | effect |
|---|---|
| `--limit N` | dump only the first N loaded InstanceKlasses |
| `--only-kind` | `short,long,jdk,other` — filter by name shape |
| `--no-code` | stub method bodies, skip the Method vtable scan |
| `--no-fields` | skip field-table recovery |
| `--no-cm-names` | skip ConstMethod name/signature decoding |
| `--resolve-keymap` | re-solve the key tables instead of reusing the cache |
| `--no-calibrate` | reuse an existing `layout.json` |

Per-class failures go to `out/failures.txt`, the empty-class census to
`out/empty_census.txt`, and the solved key tables are cached in
`_scratch/keymap.json`.

`verify_jar.py` checks the result without needing a JVM:

```powershell
python verify_jar.py out/classes.jar --sample 3000 --cross 3000
python verify_jar.py out/classes.jar --show java/lang/Thread
```

## How it works

`gHotSpotVMStructs` is stripped and `jvm.dll` is packed on disk, so every offset
is measured live (`calibrate.py`):

1. Histogram 8-aligned qwords in compressed class space that point into
   `jvm.dll` → InstanceKlass / ObjArrayKlass vtables.
2. Invert `ConstantPool::_pool_holder` to attach every pool to its klass
   (100% attach).
3. Names from **CP this_class** (Utf8 at index 1 / Class at index 2), which is
   the same namespace DevPanel captures at `ClassFileParser`. The lazy
   `java.lang.Class` name String is **not** used as the primary source.
4. Fields from the InstanceKlass field table (`fields.py`).
5. Method names and descriptors from ConstMethod's encoded index keys
   (`keymap.py`, `cmnames.py`).
6. Method bodies: ConstMethod bytecode at `+0x40`, transcoded through
   `opcode_table.json` (custom 250-op ISA → stock JVM).

## Current live layout (PID 24204, 2026-08-14)

| Item | Value |
|---|---|
| `jvm.dll` | `0x6DA80000` size `0x6B5C000` |
| InstanceKlass vtable | RVA `0x34C9700`, n=32302 |
| ObjArrayKlass vtable | RVA `0x3580E70`, n=1189 |
| Method vtable | RVA `0x3557A90`, n=254526 |
| ConstantPool vtable | RVA `0x33E3320`, n=32360, 100% attach |
| compressed class space | `0x7C0000000`..`0x7C1573000` (21.4 MB) |
| Java heap | `0x730000000`..`0x7C0000000` (2.2 GB) |
| metaspace | `0x1DAB_xxxx` band |
| compressed oops | zero-based, shift 3 (verified) |
| `Klass::_java_mirror` | `+0x78` (full oop), Class backlink `+0x50` |
| class file major | 53 (Java 9) |

`Klass::_name` is still obfuscated. Names come from CP this_class.

### InstanceKlass field table

The stock `InstanceKlass::_fields` pointer **is not recoverable**. Every
8-byte slot in `0x000..0x1C8` (everything ahead of the embedded vtable) was
tested against the addresses of 40 field tables located by other means, under
`slot == table`, `slot ^ c`, `slot - c`, `slot ^ klass ^ c`,
`slot - klass - c`, and `ror64(slot, r) ^ c` for all 64 rotations. No slot and
no form matches, so `layout.json` records `k_fields: null`.

The table is located by anchoring on the owner's **ConstantPool** instead.
`ClassFileParser` allocates the pool and then the field array from the same
ClassLoaderData chunk, so the array follows the pool's own storage, which ends
at `cp + 0x48 + 8 * pool_length`. Measured over the classes that resolve, the
array starts `+0x0` (`java/lang/System`) to `+0x318` (`java/lang/Thread`) past
that, so `fields.locate_table` scans `+0x800` first and widens to `+0x4000`
only on a miss, accepting the first `Array<u2>` that decodes cleanly against
*that* pool. The acceptance test is strong enough to make a false positive
impractical: every name and signature index must be Utf8-tagged in the class's
own pool, every descriptor must parse, every offset must carry the packed-offset
tag bits, and the generic-signature tail must be exactly as long as the number
of records that flag one.

The record is **13 u2 wide and permuted**, against stock OpenJDK's 6:

| slot | meaning |
|---|---|
| 0 | `high_packed_offset` |
| 1 | `initval_index` (emitted as `ConstantValue`) |
| 2 | `low_packed_offset` (`offset << 2 \| 1`) |
| 3 | `name_index` |
| 4 | `access_flags` |
| 5 | `signature_index` |
| 6..12 | unused padding, holds stale metaspace bytes |

Unlike the ConstMethod indices, nothing here is encoded — what was missing was
the record width and order. Injected fields (`0x0400`) index `vmSymbols` rather
than the class's pool, so they are parsed but not emitted.

Validated against the JDK sources, exact field count plus names, descriptors and
offsets: `Object` 0, `StringBuilder` 1, `Boolean` 5, `Long` 7, `ArrayList` 7,
`System` 8, `Integer` 11, `HashMap` 13, `Throwable` 15, `Thread` 32
(`priority:I`@12, `tid:J`@40, `NORM_PRIORITY:I`@136 static).

### ConstMethod name and signature indices

The earlier conclusion that this build has no `_name_index` / `_signature_index`
was wrong. Both are present:

| offset | meaning |
|---|---|
| `+0x10` | `_result_type` (BasicType) |
| `+0x14` | encoded `_signature_index` |
| `+0x28` | encoded `_name_index` |

They are not plain indices, which is why a plain-u2 scan found nothing, and the
`rol16(x, 2)` that `DevPanelAgent.ini.example` documents for
`attribute_name_index` in the file parser does **not** apply here either. The
stored value is a build-wide encoding of the index, and the encoding is not
arithmetic. Tested against the 2724 name and 2349 signature pairs actually
recovered:

| form | name keys explained | signature keys explained |
|---|---|---|
| identity, `rol16`/`ror16` k=1..15, `x^c`, `x±c`, `bswap16` | 0 | 0 |
| GF(2)-affine (`key(a)^key(b)` a function of `a^b`) | 33/47306 consistent pairs | 51/60860 |
| `(index * A + B) mod 2^16`, all odd A | 0/2724 | 2/2349 |
| `rol16(index, r) ^ C`, all r and the implied C | 2/2724 | 3/2349 |

Disassembly explains why. The encoding is a keyed **ARX (add–rotate–xor)
mini-cipher** that the protector inlines about 1400 times across `jvm.dll`, with
different constants baked into every site — 915 sites carry the `%15` magic
reciprocal `0x8889` and 497 the `%31` magic `0x08421085`. The u2 codec lives at
RVA `0x4D6065` and has the shape

```c
r = (x % 15) + 1;                 /* rotate amount from a keyed schedule */
s = ror16(V, r);
c = ((s - 0x1FDB) ^ d ^ 0xFFFF924B) - ((s + 0x7C48) ^ 0xFFFF949A);
out = (((s - 0x4C2A) ^ c) ^ 0x1CA0) - ((s + 0x4FF9) ^ 0x1EEF);
```

with siblings for 8, 32 and 64 bits (`%7+1`, `%31+1`, `%63+1`; the 64-bit
schedule at RVA `0x4DB81A` is
`(((K + 0xDF2EAF90409E146F) ^ 0x605130735B03BF8F) % 63) + 1`). The interleaved
adds and subtractions are what break GF(2)-affinity and the `ror16` is what
makes it a bijection, which is exactly the signature the data shows. Because
each inline site is separately mutated, "the transform for `+0x28`" is a
specific constant set rather than a shared formula, and `+0x14` differing from
it is simply a second mutation. The codecs read no global state, so the mapping
is deterministic across launches rather than randomised per run.

A table-driven encoding is also ruled out: a sparse 32-byte fingerprint built
from the verified pairs finds zero hits anywhere in `jvm.dll`, including data
pages.

Two RVAs in `DevPanelAgent.ini.example` do not mean what the comments say.
`0x1714360` is class-file-stream window clamping (`cmovbe`/`cmovae` on cursor
and limit fields), not a value codec, and `0x16A7630` is a byte-wise `%7` SIMD
mixer rather than the method materialiser.

So there is no closed form to find, and the map is recovered as a table instead
(`keymap.py`), from the process itself, with no ground truth and no guessed
transform:

1. The true index carries a Utf8 tag in *every* pool that stores the key.
   Intersecting those tag sets over thousands of unrelated pools leaves the
   answer plus the handful of indices that are Utf8 in literally every pool of
   this build (1 and 3).
2. Ranking the survivors by how many keys could claim them separates the answer
   from that structural noise.
3. Anything still tied is settled by reading the symbol: a name must look like an
   identifier; a descriptor must parse, its parameter slots must match
   `ConstMethod::_size_of_parameters`, and its return type must match
   `_result_type`.

Name keys are dense and low-bit-tagged (`0x0006` set in every one, 2694 of 2724
are `≡3 mod 8`), which is what makes step 2 work.

Two independent checks confirm the result:

- Ground truth: `java/lang/Object` decodes to exactly `registerNatives`,
  `hashCode`, `equals`, `toString`, `notify`, `notifyAll`, `wait`, `getClass`,
  `clone`, `finalize`; `java/lang/Thread` to all 76 of its methods including
  `init(Ljava/lang/ThreadGroup;Ljava/lang/Runnable;Ljava/lang/String;JLjava/security/AccessControlContext;Z)V`,
  `nextThreadID`, `blockedOn`, `dispatchUncaughtException`.
- Self-reference cross-check (`verify_jar.py --cross`): a class's own
  `Methodref` entries are parsed out of the reconstructed pool by a completely
  separate path, and **98.7%** of them are declared with the identical name and
  descriptor. The residual is dominated by inherited members referenced through
  the subclass (e.g. `Properties` → `Hashtable.cloneHashtable`), which are
  correctly *not* declared.

`m$<idnum>` remains only as a last-resort fallback for keys that stay
unresolved (125 name keys, 33 signature keys).

## Results

Full dump of the live process, `out/classes.jar` (38.0 MB): **32302/32302**
classes written, 0 failures. `verify_jar.py --sample 8000` parses every sampled
class to the last byte and reports no structural or access-flag problem.

Baseline is the same dumper with `--no-fields --no-cm-names`, i.e. the state
before this work, over the same process:

| | before | after |
|---|---|---|
| methods with a real name | 44777 / 252109 (17.8%) | 252014 / 252085 (**99.97%**) |
| field tables decoded | 0 | 23487 classes, 79207 fields |
| fields emitted | 96536, all guessed from Fieldrefs, all forced `public`, no `ConstantValue`, no `Signature` | 92196, of which 79207 carry real flags, `ConstantValue` and generic signatures |
| classes with no fields and no methods | 353 | 347 |
| of those, actual data loss | 0 | 0 |

The empty-class census is in `out/empty_census.txt`. Every one of the 347 has
**zero `Method` objects in the process**, so nothing was dropped: 281
interfaces, 13 annotations, 2 abstract classes, and 51 concrete classes of which
50 are `ACC_SYNTHETIC` runtime-generated types. The class the defect report
quoted, `public final class 17977 implements 165514 {}`, is not one of them — it
declares a default constructor, which CFR hides, and it did so before this work
too.

Independent name check, `verify_jar.py --cross` over the whole jar (19504
classes that reference themselves, 190213 declared members, 65264 self
references):

| outcome | share |
|---|---|
| name and descriptor both match a declared member | 83.4% |
| name matches, descriptor differs | 2.9% |
| declared by a supertype, correctly not redeclared | 11.4% |
| unaccounted for | 2.2% |
| declared members still named `m$<idnum>` | 1645 (**0.86%**) |

`java/lang/Object` is representative: 13 of its 14 methods went from `m$0`,
`m$1`, `m$2`, `m$4`, `m$5`, `m$7`..`m$13` to `<init>`, `<clinit>`, `finalize`,
`wait`, `wait(J)`, `toString`, `hashCode`, `getClass`, `clone`, `notify`,
`notifyAll`; only `registerNatives` still falls back, and it is the one key the
solver leaves unresolved.

`org/apache/commons/io/output/StringBuilderWriter` went from 15 methods named
`m$0`..`m$14` with `Ljava/lang/Object;` placeholder descriptors and one
force-public field, to the real class: `private static final long
serialVersionUID`, `private final StringBuilder builder`, and
`append`/`write`/`flush`/`close`/`getBuilder` with their real descriptors and
bridge methods, which CFR decompiles into source matching upstream commons-io.

## Naming

Correct: short decimal ids (`85664`, `172284`) and real JDK names
(`java/lang/Object`). Those come from the class file CP.

A subset of loaded classes use a longer decimal this_class in the live CP
itself (9–10 digits). Those are dumped as-is — they are the names the VM
loaded, not a mirror artifact.

## Not recovered

- `Klass::_name`, and therefore the original names of obfuscated classes; the
  decimal ids are what the VM itself was given.
- `java/lang/String`'s field table. Its array is not within `0x4000` of its
  pool, is not within ±256 KB of it, and a content sweep for
  `(name_index of "value", 0x0012)` across metaspace finds no table containing
  it. Every other bootstrap class in the sample resolves.
- Field tables for 8815 of 32302 classes, where the array is not inside the
  search window. Those fall back to the Fieldref-derived guess, which has names
  and descriptors but no flags, `ConstantValue` or `Signature`. Widening the
  window past `+0x4000` buys about 0.5% more tables for four times the scan
  cost, which is why it stops there.
- 1645 members (0.86%) still named `m$<idnum>`, from the 125 name keys and 33
  signature keys the solver cannot pin down, plus collisions where two methods
  decode to the same name and descriptor and one is dropped.
- Branch polarity in some transcoded bodies: conditions decompile inverted in
  places (`this.cause != this ? null : this.cause`). This is the L2 branch
  fixup layer in `EXBO_FORMAT_SPEC.md`, not a metadata problem.
- Classes present in the encrypted `classes.jar` but not yet loaded are not in
  memory at all.
