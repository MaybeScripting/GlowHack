"""Summarize accumulated branch counters without attributing them to shots."""
import argparse
import json
from pathlib import Path
import struct


COUNTERS = {'nonpositive_counter': 0x188, 'positive_counter': 0x198,
            'conditional_call_counter': 0x1a8}


def summarize(report):
    observations = report['observations']
    if not 2 <= len(observations) <= 64:
        raise ValueError('Expected 2..64 bounded profile observations')
    previous_end = -1
    for observation in observations:
        start, end = observation['read_ns']
        if not previous_end <= start <= end:
            raise ValueError('Invalid observation clock order')
        previous_end = end
        raw = bytes.fromhex(observation['raw_hex'])
        if len(raw) != 512:
            raise ValueError('Incomplete raw profiling snapshot')
        for name, offset in COUNTERS.items():
            if observation[name] != struct.unpack_from('<Q', raw, offset)[0]:
                raise ValueError('Counter summary differs from raw snapshot')
    first, last = observations[0], observations[-1]
    reset = any(b[name] < a[name] for a, b in zip(observations, observations[1:]) for name in COUNTERS)
    return dict(pid=report['pid'], method=report['method'], profile=report['profile'],
                snapshots=len(observations),
                duration_ns=last['read_ns'][1] - first['read_ns'][0],
                accumulated={name: last[name] for name in COUNTERS},
                observed_increases=None if reset else {name: last[name] - first[name] for name in COUNTERS},
                reset_or_wrap_observed=reset,
                positive_branch_counter_observed=any(o['positive_counter'] > 0 for o in observations),
                interpretation='The native-code-selected skip path includes nonpositive values and NaN.',
                exact_third_argument_captured=False, shot_identity_captured=False,
                limits=['Accumulated values are not a count of measured shots.',
                        'Zero positive/call counters do not establish behavior for all calls or future shots.',
                        'No continuously observed instruction execution or atomic snapshot.'])


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('source', type=Path)
    parser.add_argument('--out', type=Path, required=True)
    args = parser.parse_args()
    report = summarize(json.loads(args.source.read_text(encoding='utf-8')))
    args.out.write_text(json.dumps(report, indent=2), encoding='utf-8')
    print(json.dumps(report, indent=2))
