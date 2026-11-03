"""Audit bounded write attempts against independently sampled active buffers."""
import argparse
import json
import struct
from collections import Counter
from pathlib import Path

from shot_buffer_match import active_frame_matches


def load(path):
    return json.loads(path.read_text())


def analyze(directory, fired=None):
    frames = [json.loads(line) for line in
              (directory / 'active/active-buffers.jsonl').read_text().splitlines()]
    attempts = []
    for folder in sorted(directory.glob('attempt-*'), key=lambda p: int(p.name.split('-')[1])):
        if not (folder / 'mutation-result.json').exists():
            continue
        intent = load(folder / 'mutation-intent.json')
        result = load(folder / 'mutation-result.json')
        original = bytes.fromhex(intent['original_signature_hex'])
        expected = bytes.fromhex(intent['expected_signature_hex'])
        old, new = (struct.unpack('>6dif', raw) for raw in (original, expected))
        successful = result['write_calls'] == 1 and result['write_ok'] and result['bytes_written'] == 8
        matches = []
        if successful:
            for frame in frames:
                for offset in active_frame_matches(frame, expected, intent['context'],
                                                   result['operation_ns'][1],
                                                   result['operation_ns'][1] + 1_000_000_000):
                    matches.append({key: frame[key] for key in
                                    ('read_ns', 'channel', 'context', 'buffer', 'memory',
                                     'offset', 'writer_before', 'writer_after', 'capacity')}
                                   | {'signature_offset': offset,
                                      'signature_end': offset + 56,
                                      'signature_hex': expected.hex()})
        attempts.append(dict(number=int(folder.name.split('-')[1]), intent=intent, result=result,
                             full_write=successful,
                             only_expected_component_changed=(old[:3] == new[:3] and old[4:] == new[4:]
                                                              and new[3] - old[3] == .125),
                             exact_readback=result['readback_signature_hex'] == expected.hex(),
                             active_writer_index_matches=matches))
    signatures = Counter(a['intent']['expected_signature_hex'] for a in attempts)
    for attempt in attempts:
        attempt['unique_expected_signature'] = signatures[attempt['intent']['expected_signature_hex']] == 1
    summary = dict(attempts=len(attempts), write_calls=sum(a['result']['write_calls'] for a in attempts),
                   full_writes=sum(a['full_write'] for a in attempts),
                   exact_readbacks=sum(a['full_write'] and a['exact_readback'] for a in attempts),
                   pending_after_write=sum(a['full_write'] and a['result']['pending_after_write'] for a in attempts),
                   confirmed_active_packets=sum(bool(a['active_writer_index_matches']) and a['unique_expected_signature']
                                                for a in attempts),
                   active_snapshots=len(frames), actual_shots_reported=fired)
    if fired:
        summary['full_writes_per_reported_shot'] = summary['full_writes'] / fired
    report = dict(summary=summary, attempts=attempts,
                  native=load(directory / 'native-summary.json'),
                  active_native=load(directory / 'active/native-summary.json'),
                  controller=load(directory / 'controller-result.json'),
                  limits=['External snapshots do not determine exact serialization instruction timing.',
                          'No socket transmission or server acceptance measurement.',
                          'A finite series does not guarantee success for every future shot.',
                          'An absent active match means not observed; it does not prove bytes were not serialized.'])
    (directory / 'analysis.json').write_text(json.dumps(report, indent=2))
    return summary


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('directory', type=Path)
    parser.add_argument('--shots', type=int)
    args = parser.parse_args()
    print(json.dumps(analyze(args.directory, args.shots), indent=2))
