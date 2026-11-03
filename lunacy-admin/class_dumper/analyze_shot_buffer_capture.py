"""Report byte correlation separately from active-buffer and timing evidence."""
import argparse
import json
import struct
from pathlib import Path

from shot_buffer_match import expected_vector_bytes


def analyze(directory):
    result=json.loads((directory/'result.json').read_text(encoding='utf-8'))
    events=[json.loads(line) for line in (directory/'events.jsonl').read_text(encoding='utf-8').splitlines()]
    queued={e['event']['item']['packet']:e['event'] for e in events if e['kind']=='queued_shot'}
    matched=[]
    for shot in result['shots']:
        event=queued[shot['packet']]
        signature=expected_vector_bytes(event['item']['vectors'])
        assert signature.hex()==shot['expected_hex']
        for match in shot['matches']:
            assert match['exact_hex']==signature.hex()
            if 'actual_match_hex' in match:
                assert all(value==signature.hex() for value in match['actual_match_hex'])
            if match.get('baseline_region_hex'):
                assert signature not in bytes.fromhex(match['baseline_region_hex'])
            buf=match['buffer']
            component_pairs=[]
            components=[(v,c) for v in ('class','for') for c in ('final','else','public')]
            for (vector,component),value in zip(components,struct.unpack('>6d',signature)):
                assert value==event['item']['vectors'][vector]['values_by_field'][component]
                component_pairs.append(dict(vector=vector,component=component,value=value))
            matched.append(dict(packet=shot['packet'],payload=shot['payload'],
                signature_unique_among_observed_packets=not shot['signature_repeated_in_capture'],
                fresh_same_region_transition=match['fresh_same_region_transition'],
                sampled_after_dequeue=match['sampled_after_dequeue'],
                written_range_verified=buf['written_range_verified'],
                buffer_object_last_binding=buf['buffer'],backing_array=buf['memory'],
                region_offset=buf['offset'],vector_offsets_in_region=match['offsets'],
                vector_absolute_addresses=[hex(int(buf['memory'],16)+16+buf['offset']+pos) for pos in match['offsets']],
                matched_hex=signature.hex(),components=component_pairs,
                observed_pending_span_ms=shot['observed_pending_span_us']/1000,
                pending_span_after_initial_index_recheck_ms=max(0,shot['last_pending_read_ns'][0]-event['queue_after_read_ns'][1])/1e6,
                last_pending_to_first_byte_match_ms=(buf['read_ns'][1]-shot['last_pending_read_ns'][0])/1e6,
                dequeue_bracket_ms=shot['dequeue_bracket_us']/1000 if shot['dequeue_bracket_us'] is not None else None,
                baseline_age_before_queue_observation_ms=(event['queue_before_read_ns'][0]-match['baseline_read_ns'][1])/1e6 if match['baseline_read_ns'] else None,
                raw_baseline_saved=bool(match.get('baseline_region_hex'))))
    return dict(pid=result['pid'],status=result['status'],elapsed_seconds=result['elapsed_seconds'],
                observed_packet_objects=len(result['shots']),matched_packet_objects=result['exact_matches'],
                unique_signature_fresh_correlations=sum(m['signature_unique_among_observed_packets'] and m['fresh_same_region_transition'] and m['sampled_after_dequeue'] for m in matched),
                verified_written_range_matches=result['verified_written_range_matches'],
                poll_interval_ms=result['poll_interval_ms'],matches=matched,
                conclusion='Exact vector values were correlated with newly appearing bytes in a previously encoder-bound backing region after task dequeue. One or more signatures may be repeated; count them separately.',
                limits=['Retained backing-region evidence is not a current active-buffer writerIndex proof.',
                        'The vector-load instruction was not observed; no exact load timestamp or guaranteed future write window is established.',
                        'Observed pending spans depend on current scheduling and include measurement overhead.',
                        'The last-pending-to-match interval is a coarse observational bracket, not serialization duration.',
                        'Unique means unique among captured packets, not proof that no uncaptured packet shares those vectors.',
                        'This verifies vector bytes, not complete framing or socket transmission.',
                        'When raw_baseline_saved=false, prior absence was checked live but cannot be rechecked against raw bytes offline.'])


def main():
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument('directory',type=Path)
    args=parser.parse_args()
    result=analyze(args.directory)
    (args.directory/'analysis.json').write_text(json.dumps(result,indent=2),encoding='utf-8')
    print(json.dumps({k:v for k,v in result.items() if k not in ('matches','limits')},indent=2))


if __name__=='__main__':
    main()
