"""Join current queue, serializer field, dispatch and native-store evidence."""
import json
import struct
from pathlib import Path

from shot_wire import vector_write_order


def main():
    out = Path('out/serialization-29736')
    native = json.loads((out / 'native.json').read_text())
    captures = {c['method']: c for c in native['captures']}
    dispatch = json.loads((out / 'dispatch-v2.json').read_text())
    sources = json.loads(Path('out/angles-29736-camera/sources.json').read_text())
    fields = {f['cache_index']: f for f in sources['fields'] if f['cache_owner']=='1666489336'}
    code = bytes.fromhex(captures['0x26520fbada0']['const_method_hex'])[72:]
    accesses = []
    for pos in range(min(148, len(code)-4)):
        opcode = code[pos]
        index = struct.unpack_from('<H', code, pos+1)[0]
        if opcode in (0xe2, 0xd7) and index in fields:
            field = fields[index]
            if field['descriptor'] in ('L626570613;', 'D'):
                accesses.append(dict(position=pos, opcode=hex(opcode), name=field['name'],
                                     descriptor=field['descriptor'], field_offset=field['offset']))
        if code[pos:pos+5] == b'\xce\x4d\x00\x03\x00':
            accesses.append(dict(position=pos, opcode='0xce', name='writeDouble', descriptor='(D)V', field_offset=None))
    order = vector_write_order(accesses, component_offsets=(16,32,24))
    assert order == [dict(name='class',offset=56), dict(name='for',offset=52)]
    doubles = [a for a in accesses if a['name']=='writeDouble']
    assert len(doubles)==6
    cache = dispatch['writeDouble_cache77']
    assert int(cache[3],16)==5
    interface = next(i for i in dispatch['1715797054']['interfaces'] if i['interface']=='java/io/DataOutput')
    assert interface['candidates'][5]['method']=='0x26522548240'
    assert dispatch['io/netty/buffer/PooledUnsafeHeapByteBuf']['vtable'][20]=='0x265123f16c8'
    interfaces = next(i for i in dispatch['1127637732']['interfaces'] if i['interface']=='808824779')
    slots = {c['name']: int(c['words'][3],16) for c in dispatch['dispatcher_interface_caches']}
    assert interfaces['candidates'][slots['byte']]['method']=='0x2650db9e458'
    assert interfaces['candidates'][slots['static']]['method']=='0x2651fc306a0'
    write_long = captures['0x265123f1410']
    store = next(i for i in write_long['linear_instructions'] if i['address']=='0x2656ec257b9')
    assert store['mnemonic']=='mov' and store['operands']=='qword ptr [r11 + r10 + 0x10], r9'
    result = dict(pid=native['pid'], jvm_sha256=native['jvm_sha256'],
        queue_evidence='../queues-29736-shots/events.jsonl',
        chain=['81134993.final(ctx,packet,ByteBuf)', '1715797054 wrapper bound to ByteBuf',
               '1278502500.private(packet,DataOutput)', 'packet.byte(): current flag=1 returns same reference',
               '1127637732.static(DataOutput)', '1666489336.case(DataOutput)',
               'DataOutput.writeDouble -> 1715797054 method 0x26522548240',
               'ByteBuf virtual slot20 -> AbstractByteBuf.writeDouble 0x265123f16c8',
               'doubleToRawLongBits -> AbstractByteBuf.writeLong 0x265123f1410',
               'big-endian 8-byte store into backing memory'],
        vector_order=order, component_order=['final','else','public'], component_offsets=[16,32,24],
        serializer_access_patterns=accesses,
        source_read_conclusion='Six separate scalar reads from the two referenced vector objects immediately precede six writeDouble calls in the matched serializer prefix. No bulk vector copy appears in this prefix.',
        wrapper_binding=dispatch['output_wrapper'], buffer_binding=dispatch['last_bound_buffer'],
        byte_fast_path_flag=dispatch['byte_fast_path_flag'],
        heap_buffer_store=store,
        heap_destination='byte_array_object + 16 + buffer.offset(+0x30) + old_writerIndex(+0x0c); memory reference at buffer+0x40',
        scalar_boundary='A component becomes independent of its source field when loaded as a primitive double; the later native store commits those bits to the output backing memory.',
        limits=['Code location established, no instruction-execution timestamp for a particular shot.',
                'Queue events, current interface dispatch and native code are separate observations, not a continuous event trace.',
                'Serializer prefix uses resolved-cache field/call patterns; obfuscated interspersed opcodes are not a complete decoded CFG.',
                'Encoder buffer binding is a current/last-used buffer; it is not tied to a previously captured shot.',
                'Current byte() flag does not establish its value at every previous event.',
                'No minimum residence time, guaranteed write window or end-to-end serialized-byte match established.'])
    (out/'analysis.json').write_text(json.dumps(result,indent=2),encoding='utf-8')
    print(json.dumps(dict(vector_order=order, double_call_offsets=[a['position'] for a in doubles],
                          store=store, flag=dispatch['byte_fast_path_flag']['value']),indent=2))


if __name__ == '__main__':
    main()
