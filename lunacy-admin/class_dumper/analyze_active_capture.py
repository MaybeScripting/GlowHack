"""Join active-buffer snapshots to the 56-byte shot signature and queue probes."""
import argparse
import collections
import json
from pathlib import Path

from shot_buffer_match import active_frame_matches, expected_vector_bytes


def analyze(directory):
    result=json.loads((directory/'result.json').read_text())
    native=json.loads((directory/'native-summary.json').read_text())
    events=[json.loads(line) for line in (directory/'events.jsonl').read_text().splitlines()]
    frames=[json.loads(line) for line in (directory/'active-buffers.jsonl').read_text().splitlines()]
    queued={e['event']['item']['packet']:e['event'] for e in events if e['kind']=='queued_shot'}
    signatures={packet:expected_vector_bytes(e['item']['vectors'])+bytes.fromhex(e['item']['serialized_tail_hex']) for packet,e in queued.items()}
    counts=collections.Counter(signatures.values())
    shots=[]
    for shot in result['shots']:
        event=queued[shot['packet']]
        after=event['queue_after_read_ns'][1]; before=after+1_000_000_000
        hits=[]
        for index,frame in enumerate(frames):
            positions=active_frame_matches(frame,signatures[shot['packet']],event['item']['context'],after,before)
            if positions:
                hits.append(dict(frame_index=index,offsets=positions,frame=frame))
        shots.append(dict(packet=shot['packet'],payload=shot['payload'],signature_hex=signatures[shot['packet']].hex(),
                          signature_unique=counts[signatures[shot['packet']]]==1,active_matches=hits,
                          probe=shot['post_identification_probe'],
                          observed_after_identification_pending_us=shot['after_identification_pending_span_us'],
                          pending_observations=shot['pending_observations']))
    probes=[s['probe'] for s in shots if s['probe']]
    successful=[p for p in probes if p['completed_while_still_pending']]
    matched=sum(bool(s['active_matches']) for s in shots)
    return dict(pid=result['pid'],status=result['status'],native_valid=native['valid'],
                captured_packets=len(shots),active_frames=len(frames),active_packet_matches=matched,
                post_identification_probes=len(probes),probes_completed_while_pending=len(successful),
                probes_not_confirmed_pending=len(probes)-len(successful),
                successful_probe_duration_us_range=[min(p['duration_us'] for p in successful),max(p['duration_us'] for p in successful)] if successful else [],
                native_mean_interval_us=native['mean_interval_ns']/1000,native_max_interval_ms=native['max_interval_ns']/1e6,
                python_poll_interval_ms=result['poll_interval_ms'],native_stats=native,shots=shots,
                writer_index_verdict='confirmed' if matched else 'not_confirmed_in_this_capture',
                stability_verdict='not_demonstrated; at least one post-identification probe lost the pending condition' if len(successful)<len(probes) else 'all captured probes passed; this is not a guarantee or coverage measurement',
                limits=['The known count is captured packet objects; no reliable total fired-event counter was recorded.',
                        'Success is an additional read-only operation completed while the task remained queued, not an actual write or proof of write atomicity.',
                        'Zero observed pending duration means no later pending sample, not proof of a zero-length interval.',
                        'Native snapshots check allocated-buffer metadata and the wrapper reference; they do not establish execution inside encoder at that instant.',
                        'No match does not prove absence of the bytes: sampling can miss short-lived output or data beyond the first 512 bytes.',
                        'Exact vector-load timestamps remain unmeasured; observed timings include measurement/scheduling effects.'])


def main():
    parser=argparse.ArgumentParser(description=__doc__);parser.add_argument('directory',type=Path);args=parser.parse_args()
    report=analyze(args.directory)
    (args.directory/'analysis.json').write_text(json.dumps(report,indent=2),encoding='utf-8')
    print(json.dumps({k:v for k,v in report.items() if k not in ('shots','limits','native_stats')},indent=2))


if __name__=='__main__':main()
