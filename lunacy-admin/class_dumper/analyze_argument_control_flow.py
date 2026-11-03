"""Audit bytecode predecessors for the captured builder and resolved helper callers."""
import argparse
from collections import Counter
import json
from pathlib import Path
import struct

from current_bytecode_cfg import decode_cfg, verify_zero_chain, reachable
from side_tables import _peel


def analyze(callers_path, native_cfg_path, pack):
    callers = json.loads(callers_path.read_text(encoding='utf-8'))
    native = json.loads(native_cfg_path.read_text(encoding='utf-8'))
    if (callers['pid'],callers['jvm_sha256']) != (native['pid'],native['jvm_sha256']):
        raise ValueError('Mixed JVM profiles')
    templates = {t['opcode']: t for t in native['templates']}
    rows = [json.loads(line) for line in (pack/'records.jsonl').open(encoding='utf-8')]
    pools = {int(r['cp'],16): r for r in rows if r['kind']=='constant_pool'}
    methods = []
    with (pack/'runtime.pack').open('rb') as stream:
        for body in callers['bodies']:
            blob = bytes.fromhex(body['const_method_hex'])
            if struct.unpack_from('<I',blob,12)[0]*8 != len(blob):
                raise ValueError('ConstMethod size mismatch')
            flags = struct.unpack_from('<H',blob,16)[0]
            if flags & ~0x7ff:
                raise ValueError('Unrecognized current ConstMethod flags')
            tables = _peel(blob[72:],flags)
            handlers = tables['exception_table']
            minimum = max([h+1 for _,_,h,_ in handlers]+[0])
            cfg = decode_cfg(blob[72:],templates,minimum)
            boundaries = set(cfg['successors'])
            pool = pools[struct.unpack_from('<Q',blob,64)[0]]
            stream.seek(pool['offset'])
            pool_raw = stream.read(pool['length'])
            tags = pool_raw[:pool['entries']]
            for start,end,handler,catch in handlers:
                if (start not in boundaries or end not in boundaries|{cfg['code_length']}
                        or handler not in boundaries or not start < end <= cfg['code_length']
                        or (catch and (catch >= len(tags) or tags[catch] not in (15,100)))):
                    raise ValueError('Exception metadata fails current CFG/CP validation')
            signature = tables['generic_signature_index']
            if signature is not None and not (0 < signature < len(tags) and tags[signature]==10):
                raise ValueError('Generic signature metadata fails CP validation')
            roots = sorted({0}|{h for _,_,h,_ in handlers})
            record = dict(method=body['method'],owner=body['owner'],flags=hex(flags),
                          code_length=cfg['code_length'],instruction_count=len(cfg['instructions']),
                          branches=[i for i in cfg['instructions'] if i['targets']],
                          exception_handlers=handlers,exception_roots=roots,
                          instructions=cfg['instructions'],successors=cfg['successors'])
            if body['method']=='0x26512982560':
                proof = verify_zero_chain(cfg,roots=roots)
                if not all(proof[k] for k in ('call_reachable','zero_dominates_call','immediate_chain_required')):
                    raise ValueError('Builder has an input path bypassing the zero argument')
                if blob[72+134:72+139] != bytes.fromhex('2e9ef88c04'):
                    raise ValueError('Builder argument code changed')
                record['zero_proof'] = proof
            if body['method']=='0x26512556f28':
                chain = [334,337,338,340,341,343]
                predecessors = {n:[] for n in boundaries}
                for start,targets in cfg['successors'].items():
                    for target in targets:
                        predecessors[target].append(start)
                if any(predecessors[b] != [a] or b in roots for a,b in zip(chain,chain[1:])):
                    raise ValueError('Alternate caller has an entry bypassing its zero constant')
                if blob[72+334:72+346] != bytes.fromhex('2ee02b1a281105a70a481300'):
                    raise ValueError('Alternate caller argument sequence changed')
                record['zero_constant_chain'] = chain
                record['call_reachable_from_a_method_or_handler_root'] = 343 in reachable(cfg['successors'],roots)
                record['stack_interpretation'] = 'zero, float constant, reference; intervening nop/load instructions preserve earlier arguments'
            methods.append(record)
    builder = next(m for m in methods if m['method']=='0x26512982560')
    positive = [m['method'] for m in methods if m['exception_handlers']]
    if not positive:
        raise ValueError('No positive control for current exception metadata layout')
    return dict(pid=callers['pid'],jvm_sha256=callers['jvm_sha256'],
                builder_result=dict(method=builder['method'],third_argument='+0.0',
                                    normal_bytecode_paths_require_zero=True,
                                    exception_handlers=builder['exception_handlers'],
                                    scope='Captured builder and current opcode template profile'),
                exception_layout=dict(code_offset=72,flags_offset=16,exception_bit='0x8',
                                      validation='positive-control handler boundaries and catch-type CP tags',
                                      positive_controls=positive),
                coverage=dict(manifest_pools=callers['manifest_pools'],checked_caches=callers['checked_pools'],
                              skipped_reasons=dict(Counter(r['reason'] for r in callers['skipped'])),
                              resolved_references=len(callers['references'])),
                references=callers['references'],methods=methods,
                all_possible_shots_proven=False,
                limits=['Resolved direct Method pointers in the captured class manifest were audited; unresolved/virtual/future callers are not excluded.',
                        'Native runtime exits and asynchronous state changes are outside this bytecode CFG.',
                        'No concrete shot operands were sampled and no game memory was modified.'])


if __name__=='__main__':
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--callers',type=Path,required=True)
    parser.add_argument('--native-cfg',type=Path,required=True)
    parser.add_argument('--pack',type=Path,required=True)
    parser.add_argument('--out',type=Path,required=True)
    args=parser.parse_args()
    report=analyze(args.callers,args.native_cfg,args.pack)
    args.out.write_text(json.dumps(report,indent=2),encoding='utf-8')
    print(json.dumps({k:v for k,v in report.items() if k not in ('methods','references')},indent=2))
