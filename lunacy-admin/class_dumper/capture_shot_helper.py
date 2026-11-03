"""Read-only, bounded capture of shot-helper metadata in the current JVM."""
import argparse
import contextlib
import hashlib
import json
import struct
import time
import traceback
from pathlib import Path

from capstone import Cs, CS_ARCH_X86, CS_MODE_64
import calibrate
from hotspot import Target
from layout import Layout
from procmem import ProcMem


EXPECTED = '39719e60586819b11dee9dc04ed64077da8f7d09ad1025a0b148d7b9f78a44cb'
OWNER = '1049216888'
WANTED = {('switch', '(L626570613;F)V'),
          ('throws', '(FFFFL626570613;)L626570613;'),
          ('super', '(FFFF)L626570613;')}


def read_target_pool(process, target, deadline):
    fingerprint = struct.pack('<Q', target.lay.vt_constant_pool)
    scanned = 0
    for base, size, _, kind in process.regions(target.lay.meta_lo, target.lay.meta_hi):
        if time.monotonic() > deadline:
            raise ValueError('Metadata discovery time limit reached')
        if kind != 0x20000 or size > 256 * 1024 * 1024:
            continue
        for offset in range(0, size, 1024 * 1024):
            if time.monotonic() > deadline or scanned >= 1024 * 1024 * 1024:
                raise ValueError('Metadata discovery budget reached')
            raw = process.read_partial(base + offset, min(size - offset, 1024 * 1024))
            scanned += len(raw)
            start = 0
            while (index := raw.find(fingerprint, start)) >= 0:
                start = index + 8
                cp = base + offset + index
                if cp % 8:
                    continue
                holder = process.u64(cp + 40)
                if holder not in target.klass_set:
                    continue
                tags = process.u64(cp + 16)
                if not tags or process.u8(tags + 5) != 10:
                    continue
                symbol = process.u64(cp + 80 + 8)
                if not symbol or target.symbol_at(symbol) != OWNER.encode():
                    continue
                pool = target.read_pool(cp)
                if not pool or process.u64(cp + 40) != holder:
                    continue
                print(f'FOUND owner={OWNER} cp={cp:#x} holder={holder:#x} scanned={scanned}', flush=True)
                return cp, holder, pool, scanned
    raise ValueError('Target class not found within the bounded metadata scan')


def resolve_refs(target, holder, pool):
    n, tags, raw_slots = pool
    slots = struct.unpack('<' + 'Q' * n, raw_slots)

    def symbol(index):
        if not 0 < index < n or tags[index] != 10:
            return None
        value = target.symbol_at(slots[index])
        return value.decode('utf-8', 'replace') if value else None

    refs = {}
    for index, tag in enumerate(tags):
        if tag != 6:
            continue
        ci, ni = slots[index] & 65535, slots[index] >> 16 & 65535
        if not (0 < ci < n and 0 < ni < n and tags[ni] == 7):
            continue
        own = (tags[ci] == 15 and slots[ci] == holder)
        if tags[ci] == 100:
            own = target.symbol_at(slots[ci]) == OWNER.encode()
        name = symbol(slots[ni] & 65535)
        descriptor = symbol(slots[ni] >> 16 & 65535)
        if own and (name, descriptor) in WANTED:
            refs[index] = dict(name=name, descriptor=descriptor)
    return refs


def disassemble_entry(raw, entry):
    instructions = []
    boundary = 'capture_limit_or_decode_failure'
    for ins in Cs(CS_ARCH_X86, CS_MODE_64).disasm(raw, entry):
        instructions.append(dict(address=hex(ins.address), bytes=ins.bytes.hex(),
                                 mnemonic=ins.mnemonic, operands=ins.op_str))
        if ins.mnemonic == 'ret':
            boundary = 'return'
            break
        if ins.mnemonic == 'jmp' and not ins.op_str.startswith('0x'):
            boundary = 'indirect_transfer'
            break
    return instructions, boundary


def capture_method(process, target, cp, method):
    if process.u64(method) != target.lay.vt_method:
        return None
    constant = process.u64(method + 40)
    if not constant or process.u64(constant + 64) != cp:
        return None
    words = process.u32(constant + 12)
    if not words or not 9 <= words <= 8192:
        return None
    raw = process.read(constant, words * 8)
    if not raw:
        return None
    entry = process.u64(method + 56)
    native = process.read(entry, 8192) if entry else None
    instructions, boundary = disassemble_entry(native, entry) if native else ([], 'unreadable')
    if (process.u64(method + 40) != constant or process.u64(constant + 64) != cp
            or process.read(constant, len(raw)) != raw):
        raise ValueError('Method body changed during capture')
    native_stable = bool(native and process.u64(method + 56) == entry
                         and process.read(entry, len(native)) == native)
    return dict(method=hex(method), constant=hex(constant),
                const_method_hex=raw.hex(), code_offset=72,
                entry_at_method_plus_56=hex(entry or 0),
                native_stable=native_stable,
                native_hex=native.hex() if native_stable else None,
                linear_instructions=instructions if native_stable else [],
                disassembly_boundary=boundary if native_stable else 'unstable',
                native_scope='Entry bytes and linear disassembly; not a proven complete function CFG')


def wait_for_resolution(process, cache, count, refs, seconds, out):
    started = time.monotonic()
    previous = None
    print(f'READY: watching method-cache resolution for {seconds}s; this is not a shot timing trace.', flush=True)
    with (out / 'cache-events.jsonl').open('x', encoding='utf-8', buffering=1) as events:
        while time.monotonic() - started < seconds:
            data = process.read(cache + 16, count * 32)
            if not data:
                raise ValueError('Method cache became unreadable')
            values = []
            for index in range(count):
                flags, f1, indices, f2 = struct.unpack_from('<4Q', data, index * 32)
                ci = indices & 65535
                if ci in refs:
                    values.append(dict(index=index, cp_index=ci, **refs[ci],
                                       flags=hex(flags), f1=hex(f1), f2=hex(f2),
                                       opcodes=[indices >> 16 & 255, indices >> 24 & 255]))
            if values != previous:
                event = dict(seconds=time.monotonic() - started, entries=values)
                events.write(json.dumps(event) + '\n')
                print('CACHE_CHANGE ' + json.dumps(event), flush=True)
                previous = values
            if any(v['name'] == 'switch' and (v['f1'] != '0x0' or v['f2'] != '0x0') for v in values):
                return
            time.sleep(0.25)
    print('WAIT_COMPLETE: conditional helper still unresolved', flush=True)


def capture(pid, baseline=None, wait_seconds=0, out=None):
    with ProcMem(pid) as process:
        base, size, path = calibrate.jvm_module(process)
        if not path:
            raise ValueError('jvm.dll not found')
        with open(path, 'rb') as source:
            digest = hashlib.file_digest(source, 'sha256').hexdigest()
        print(json.dumps(dict(pid=pid, jvm_path=path, jvm_sha256=digest)), flush=True)
        if digest != EXPECTED:
            raise ValueError('Unsupported JVM hash; no layout-dependent reads performed')
        lay = Layout(pid=pid, jvm_base=base, jvm_size=size)
        lay.vt_instance_klass = base + 0x34687a0
        lay.vt_constant_pool = base + 0x3380c50
        lay.vt_method = base + 0x34f7cc0
        lay.cp_holder, lay.cp_tags, lay.cp_cache, lay.cp_slots = 40, 16, 64, 80
        lay.class_space_lo, lay.class_space_hi, lay.heap_lo, lay.heap_hi = calibrate.discover_spaces(process, base, size)
        target = Target(process, lay)
        if baseline:
            old = json.loads(baseline.read_text(encoding='utf-8'))
            if old['pid'] != pid or old['jvm_sha256'] != digest:
                raise ValueError('Baseline belongs to another process/profile')
            cp, holder = int(old['cp'], 16), int(old['holder'], 16)
            if (process.u64(cp) != lay.vt_constant_pool or process.u64(holder) != lay.vt_instance_klass
                    or process.u64(cp + 40) != holder):
                raise ValueError('Baseline metadata identity changed')
            pool = target.read_pool(cp)
            if not pool or pool[1][1] != 10:
                raise ValueError('Baseline pool unreadable')
            symbol = struct.unpack_from('<Q', pool[2], 8)[0]
            if target.symbol_at(symbol) != OWNER.encode():
                raise ValueError('Baseline class name changed')
            scanned = 0
        else:
            target.load_class_space()
            target.find_klasses()
            print(f'CLASSES {len(target.klasses)}', flush=True)
            if len(target.klasses) < 100:
                raise ValueError('Class-space profile not validated')
            cp, holder, pool, scanned = read_target_pool(process, target, time.monotonic() + 90)
        refs = resolve_refs(target, holder, pool)
        cache = process.u64(cp + 64)
        count = process.u32(cache) if cache else None
        if not count or count > 65536:
            raise ValueError('Invalid method cache')
        if wait_seconds:
            wait_for_resolution(process, cache, count, refs, wait_seconds, out)
        data = process.read(cache + 16, count * 32)
        if not data:
            raise ValueError('Unreadable method cache')
        entries = []
        for index in range(count):
            flags, f1, indices, f2 = struct.unpack_from('<4Q', data, index * 32)
            ci = indices & 65535
            if ci not in refs:
                continue
            methods = [item for ptr in dict.fromkeys((f1, f2)) if ptr
                       if (item := capture_method(process, target, cp, ptr))]
            captured_entry = data[index * 32:(index + 1) * 32]
            if process.read(cache + 16 + index * 32, 32) != captured_entry:
                raise ValueError('Relevant cache entry changed during capture')
            entries.append(dict(**refs[ci], cp_index=ci, cache_index=index,
                                flags=hex(flags), f1=hex(f1), f2=hex(f2),
                                opcodes=[indices >> 16 & 255, indices >> 24 & 255],
                                methods=methods))
        if process.u64(cp + 40) != holder or process.u64(cp + 64) != cache:
            raise ValueError('Pool identity changed during capture')
        return dict(pid=pid, jvm_sha256=digest, jvm_path=path, owner=OWNER,
                    cp=hex(cp), holder=hex(holder), cache=hex(cache), scanned_bytes=scanned,
                    references=entries, symbolic_refs=refs,
                    read_count=process.reads, read_failures=process.read_fails,
                    scope='ReadProcessMemory only; no hooks, injection, breakpoints, or memory writes')


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--pid', type=int, required=True)
    parser.add_argument('--out', type=Path, required=True)
    parser.add_argument('--baseline', type=Path)
    parser.add_argument('--wait-seconds', type=int, default=0, choices=range(0, 181))
    args = parser.parse_args()
    args.out.mkdir(parents=True, exist_ok=False)
    with (args.out / 'capture.log').open('w', encoding='utf-8', buffering=1) as log:
        with contextlib.redirect_stdout(log), contextlib.redirect_stderr(log):
            try:
                result = capture(args.pid, args.baseline, args.wait_seconds, args.out)
                (args.out / 'helper.json').write_text(json.dumps(result, indent=2), encoding='utf-8')
                print('DONE', flush=True)
            except Exception as exc:
                (args.out / 'failure.json').write_text(json.dumps(dict(error=str(exc))), encoding='utf-8')
                traceback.print_exc()
                return 1
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
