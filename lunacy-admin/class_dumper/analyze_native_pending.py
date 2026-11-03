"""Audit native read-probe evidence without turning observed timing into a guarantee."""
import argparse
import json
import math
import statistics
import struct
from pathlib import Path


def analyze(directory):
    controller=json.loads((directory/'controller-result.json').read_text())
    summary=json.loads((directory/'native-summary.json').read_text())
    shots=[json.loads(line) for line in (directory/'native-shots.jsonl').read_text().splitlines()]
    snapshot=json.loads((directory/'snapshot.json').read_text())
    contexts={ctx['object'] for ch in snapshot['channels'] for ctx in ch['contexts'] if any(h['class_name']=='81134993' for h in ctx['handlers'])}
    assert len(shots)==summary['captured']
    assert len({s['index'] for s in shots})==len(shots)
    assert len({s['packet'] for s in shots})==len(shots)
    for shot in shots:
        assert shot['context'] in contexts and shot['index']%2==0
        assert shot['capture_started_ns']<=shot['identified_ns']<=shot['probe_finished_ns']
        raw=bytes.fromhex(shot['signature_hex']);assert len(raw)==56
        assert all(math.isfinite(v) for v in struct.unpack('>6d',raw[:48]))
    successes=sum(s['probe_still_pending'] for s in shots)
    assert successes==summary['probe_ok']
    durations=[s['probe_duration_ns']/1000 for s in shots]
    discovery=[(s['identified_ns']-s['capture_started_ns'])/1000 for s in shots]
    stats=lambda values:dict(min=min(values),median=statistics.median(values),max=max(values)) if values else {}
    return dict(pid=summary['pid'],controller_status=controller['status'],captured_packets=len(shots),
                still_pending_after_repeat_read=successes,typed_but_raced=summary['raced_before_confirmation'],
                probe_us=stats(durations),capture_validation_us=stats(discovery),
                polling_mean_us=summary['mean_interval_ns']/1000,polling_max_gap_ms=summary['max_interval_ns']/1e6,
                upstream_findings={
                    'builder':'1273494245.finally(L1019160324;J)V, Method 0x26512982560',
                    'payload_constructor':'1666489336.<init>(L626570613;L626570613;ILjava/util/List;ZIIF)V, Method 0x26520fba358',
                    'fresh_vectors':'Constructor calls 297040377.import() at body pattern offsets 81 and 89; native factory 0x2652d8cb0c0 allocates a fresh 40-byte 626570613 object in its TLAB fast path.',
                    'scalar_copy':'Constructor calls 626570613.continue(...) at offsets 124 and 140. Native method 0x265198b66b0 copies three double fields from its source to its receiver and returns that receiver.',
                    'independence_scope':'These payload vectors are separate allocations from the constructor input vectors. This does not establish absence of every later alias or every gameplay side effect.',
                    'pre_send_gate':'1428692131.return(packet,false) performs class/set filtering in the inspected path; no packet-retention queue was identified there.',
                    'fast_send_path':'979500056.protected, Method 0x26518b2da60, follows the router/channel/pipeline and forwards the saved original packet in its captured fast path; no intermediate queue call appears on that path.',
                    'earlier_external_location':'No earlier rooted holding location with demonstrated stable residence was found. Constructor-local lifetime is not an externally synchronized modification point.'},
                decision='The native read-only path substantially reduces validation overhead, but neither a guaranteed scheduling window nor safe vector mutation has been demonstrated.',
                limits=['The 19/19-style ratio is conditional on captured packets, not coverage of all shots.',
                        'The extra operation was a read and validation, not a write; the consumer can proceed after the final check.',
                        'Several independently written double fields would not become an atomic update through faster polling.',
                        'Maximum polling gap matters for missed events and prevents claiming guaranteed capture.',
                        'Upstream call locations are resolved-cache/byte-pattern and bounded native evidence, not a complete CFG or dynamic constructor trace.'])


def main():
    parser=argparse.ArgumentParser(description=__doc__);parser.add_argument('directory',type=Path);args=parser.parse_args()
    result=analyze(args.directory)
    (args.directory/'analysis.json').write_text(json.dumps(result,indent=2),encoding='utf-8')
    print(json.dumps({k:v for k,v in result.items() if k not in ('upstream_findings','limits')},indent=2))


if __name__=='__main__':main()
