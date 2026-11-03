"""Offline evidence audit for the saved PID 20488 shot-direction artifacts."""
import argparse
import hashlib
import json
import struct
from pathlib import Path

from capstone import Cs, CS_ARCH_X86, CS_MODE_64
from shot_geometry import validate_addition_native


JVM_SHA256 = '39719e60586819b11dee9dc04ed64077da8f7d09ad1025a0b148d7b9f78a44cb'
BUILDER = '0x21aea5ca770'
WRAPPER = '0x21aeb7e90b0'
MATH = '0x21aeb7e9fb0'
ADD = '0x21aee1d2ad0'
FACTORY = '0x21aee1cdd50'


def decode_native(snapshot):
    decoder = Cs(CS_ARCH_X86, CS_MODE_64)
    result = []
    expected = int(snapshot['start_address'], 16)
    for row in snapshot['instructions']:
        address = int(row['address'], 16)
        raw = bytes.fromhex(row['bytes'])
        decoded = list(decoder.disasm(raw, address))
        if address != expected or len(decoded) != 1 or decoded[0].size != len(raw):
            raise ValueError('Noncontiguous or invalid native snapshot')
        ins = decoded[0]
        result.append(dict(address=hex(address), text=f'{ins.mnemonic} {ins.op_str}'.strip()))
        expected += len(raw)
    return result


def verify_call_patterns(code, calls):
    result = []
    for call in calls:
        for position in call['positions']:
            original = position.get('operand_mode') == 'original_cp'
            index = call['cp_index'] if original else call['index']
            expected = bytes([position['opcode']]) + index.to_bytes(2, 'big' if original else 'little')
            offset = position['offset']
            if code[offset:offset + 3] != expected:
                raise ValueError(f'Call pattern mismatch at {offset}')
            result.append(dict(offset=offset, owner=call['declared_owner'],
                               name=call['name'], descriptor=call['descriptor'],
                               targets=call['targets']))
    return sorted(result, key=lambda item: item['offset'])


def audit(pack):
    sources = {}

    def read_json(name):
        raw = (pack / name).read_bytes()
        sources[name] = hashlib.sha256(raw).hexdigest()
        return json.loads(raw)

    report = read_json('report.json')
    graph = read_json('client-shot-builder-graph.json')
    if report['pid'] != 20488 or report['jvm_sha256'] != JVM_SHA256:
        raise ValueError('This audit is specific to the saved PID 20488 pack')
    if (graph['pid'], graph['jvm_sha256']) != (report['pid'], report['jvm_sha256']):
        raise ValueError('Mixed process evidence')
    nodes = {node['method']: node for node in graph['nodes']}
    rows = [json.loads(line) for line in (pack / 'records.jsonl').open(encoding='utf-8')]
    methods = {row['method']: row for row in rows if row['kind'] == 'const_method'}
    classes = {int(row['klass'], 16): row['name'] for row in rows if row['kind'] == 'constant_pool'}
    pools = {row['name']: row for row in rows if row['kind'] == 'constant_pool'}
    symbols = {}
    bodies = {}
    allocations = []
    with (pack / 'runtime.pack').open('rb') as stream:
        def read_record(row):
            stream.seek(row['offset'])
            raw = stream.read(row['length'])
            if len(raw) != row['length']:
                raise ValueError('Truncated runtime pack')
            return raw

        for row in rows:
            if row['kind'] == 'symbol':
                symbols[int(row['address'], 16)] = read_record(row).decode('utf-8', 'replace')
        for method in (BUILDER, WRAPPER, MATH, ADD, FACTORY):
            row = methods[method]
            if row['code_offset'] != 72:
                raise ValueError('Unexpected ConstMethod layout')
            bodies[method] = read_record(row)[row['code_offset']:]
        for method, offset, cp_index in ((WRAPPER, 15, 19), (FACTORY, 1, 39)):
            row = pools[methods[method]['name']]
            raw = read_record(row)
            slot = struct.unpack_from('<Q', raw, row['entries'] + cp_index * 8)[0]
            if bodies[method][offset:offset + 3] != b'\x52' + cp_index.to_bytes(2, 'big'):
                raise ValueError('Allocation candidate changed')
            if raw[cp_index] != 15 or classes.get(slot) != '626570613':
                raise ValueError('Allocation class reference changed')
            allocations.append(dict(method=method, byte_offset=offset, cp_index=cp_index,
                                    class_name=classes[slot], status='new_opcode_pattern_and_constructor_evidence'))
        row = pools['1049216888']
        raw = read_record(row)
        n = row['entries']
        slots = struct.unpack('<' + 'Q' * n, raw[n:])
        ref = slots[899]
        if raw[899] != 6 or raw[ref >> 16 & 65535] != 7:
            raise ValueError('Helper Methodref changed')
        nat = slots[ref >> 16 & 65535]
        candidate = dict(cp_index=899, owner=classes.get(slots[ref & 65535]),
                         name=symbols.get(slots[nat & 65535] & ~3),
                         descriptor=symbols.get(slots[nat >> 16 & 65535] & ~3),
                         cache_index_236_binding_verified=False)
        if (candidate['owner'], candidate['name'], candidate['descriptor']) != (
                '1049216888', 'switch', '(L626570613;F)V'):
            raise ValueError('Helper symbol candidate changed')

    calls = {method: verify_call_patterns(bodies[method], nodes[method]['candidate_calls'])
             for method in bodies}
    native = decode_native(read_json('ce-vector-transform-native.json'))
    operation = validate_addition_native([ins['text'] for ins in native])
    native_text = [ins['text'] for ins in native]
    allocation_path = ['mov rax, qword ptr [r15 + 0x60]', 'lea rdi, [rax + 0x28]',
                       'cmp rdi, qword ptr [r15 + 0x70]', 'mov qword ptr [r15 + 0x60], rdi']
    positions = [native_text.index(text) for text in allocation_path]
    if positions != sorted(positions):
        raise ValueError('Allocation path order changed')
    tail = decode_native(read_json('ce-shot-direction-math-tail.json'))
    tail_by_address = {ins['address']: ins['text'] for ins in tail}
    expected_tail = {
        '0x21abb1ce634': 'vmovsd qword ptr [rdx + 0x10], xmm2',
        '0x21abb1ce639': 'vmovsd qword ptr [rdx + 0x18], xmm1',
        '0x21abb1ce63e': 'vmovsd qword ptr [rdx + 0x20], xmm3',
        '0x21abb1ce6a3': 'jle 0x21abb1ce6d1',
        '0x21abb1ce6c7': 'call 0x21ab90c9680',
        '0x21abb1ce6cc': 'mov rdx, qword ptr [rsp + 0x60]',
        '0x21abb1ce6d1': 'mov rax, rdx',
        '0x21abb1ce6e2': 'ret',
    }
    for address, text in expected_tail.items():
        if tail_by_address.get(address) != text:
            raise ValueError(f'Direction tail changed at {address}')
    if bodies[MATH][181:184] != bytes.fromhex('48 ec 00'):
        raise ValueError('Unresolved helper call pattern changed')

    return dict(
        pid=report['pid'], jvm_sha256=JVM_SHA256, source_sha256=sources,
        body_sha256={method: hashlib.sha256(body).hexdigest() for method, body in bodies.items()},
        scope='Offline saved artifacts only; no process access or writes',
        call_pattern_evidence=calls, allocation_candidates=allocations,
        transform=dict(operation=operation, expression='result.xyz = input_a.xyz + input_b.xyz',
                       result_storage='fresh 0x28-byte allocation on the captured fast path',
                       input_coordinates_written=False, fast_path_only=True,
                       method_identity='Inherited from saved artifact naming and graph; not reattached to a live JVM',
                       evidence=native),
        direction_tail=dict(evidence=tail, writes_argument_vector_offsets=[16, 24, 32],
                            conditional_call='0x21ab90c9680',
                            unresolved_byte_pattern=dict(offset=181, opcode=72, cache_index=236),
                            helper_symbol_candidate=candidate,
                            missing_from_saved_graph=True,
                            returns_original_vector_on_captured_normal_path=True),
        conclusion=dict(persistent_shot_only_direction_field_found=False,
                        direct_long_lived_buffer_hypothesis='Not supported by this path: allocation candidates precede mutation',
                        next_boundary='Resolve conditional helper and complete provenance of the four float arguments',
                        external_write_window_confirmed=False),
        limits=[
            'Call and allocation byte patterns are not a full bytecode/CFG decode.',
            'Native snippets have no independent acquisition identity metadata; hashes preserve these saved inputs only.',
            'Uncaptured slow paths, virtual overrides, object escape and runtime timing remain unverified.',
            'CP #899 is a symbolic candidate, not a proven target of cache #236 or the native call.',
            'No proof that angle getters are independent of the camera; no claim about all other shot paths.',
        ])


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--pack', type=Path, required=True)
    parser.add_argument('--out', type=Path, required=True)
    args = parser.parse_args()
    result = audit(args.pack)
    with args.out.open('x', encoding='utf-8') as stream:
        json.dump(result, stream, indent=2, ensure_ascii=False)
        stream.write('\n')
    print(json.dumps(result['conclusion'], ensure_ascii=False))


if __name__ == '__main__':
    main()
