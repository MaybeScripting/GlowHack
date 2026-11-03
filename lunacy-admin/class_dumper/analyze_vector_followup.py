"""Record recovered arithmetic and explicitly separate unresolved method candidates."""
import argparse
import json
from pathlib import Path
import struct

from shot_angle_model import AngleModel
from analyze_vector_branch_profile import summarize
from analyze_float_argument_path import analyze as analyze_arguments


def load(path):
    return json.loads(path.read_text(encoding='utf-8'))


def analyze(directory, trig_directory):
    native = load(directory / 'native.json')
    graph = load(directory / 'graph.json')
    signatures = {n['method']: n.get('signature') for n in graph['nodes']}
    captures = native['captures']
    known_switch = [c for c in captures if (signatures.get(c['method']) or {}).get('name') == 'switch']
    if len(known_switch) != 1:
        raise ValueError('Expected one cache-resolved switch overload')
    reference = known_switch[0]
    name_key = bytes.fromhex(reference['const_method_hex'])[56:58]
    candidates = []
    for c in captures:
        raw = bytes.fromhex(c['const_method_hex'])
        if (raw[56:58] == name_key and struct.unpack_from('<H', raw, 32)[0] == 2
                and struct.unpack_from('<H', raw, 48)[0] == 14 and not signatures.get(c['method'])):
            candidates.append(c['method'])
    # Verify that repeated cache-resolved names agree at the proposed name-key offset.
    by_name = {}
    for c in captures:
        signature = signatures.get(c['method'])
        if signature:
            by_name.setdefault(signature['name'], set()).add(bytes.fromhex(c['const_method_hex'])[56:58])
    if any(len(keys) != 1 for keys in by_name.values()):
        raise ValueError('Name-key hypothesis contradicted by resolved overloads')
    helper = load(directory / 'constants-with-masks.json')
    cosine = load(trig_directory / 'cos-constants.json')
    sine = load(trig_directory / 'sin-constants.json')
    model = AngleModel.from_captures(helper, cosine, sine)
    controls = [dict(arguments=[a, b, 0, 100], displacement=model.displacement(a, b, 0, 100))
                for a, b in [(0, 0), (90, 0), (180, 0), (0, 90), (0, -90), (33, 12)]]
    report = dict(pid=native['pid'], jvm_sha256=native['jvm_sha256'],
                recovered_path=dict(condition='third float argument <= 0',
                                    input_angle_units='degrees; converted using captured float32 constants',
                                    components=['final', 'else', 'public'],
                                    approximate_formula=['-sin(angle0)*cos(angle1)*scale',
                                                         '-sin(angle1)*scale',
                                                         'cos(angle0)*cos(angle1)*scale'],
                                    exact_model='shot_angle_model.AngleModel.displacement',
                                    arithmetic='captured lookup table; float32 rounding after each SSE operation',
                                    table_sha256=cosine['table']['sha256'],
                                    validation='static native instructions and offline controls; no live operand trace'),
                conditional=dict(condition='third float argument > 0',
                                 symbolic_name='1049216888.switch(L626570613;F)V',
                                 method_candidates=candidates,
                                 binding='name-key and argument-slot/return-type inference only',
                                 name_key_offset=56, name_key_hex=name_key.hex(),
                                 reference_method=reference['method'],
                                 repeated_names_checked=sum(len([c for c in captures
                                     if (signatures.get(c['method']) or {}).get('name') == name]) > 1
                                     for name in by_name),
                                 cache_resolved=False, arithmetic_recovered=False),
                controls=controls,
                limits=['No live shot vectors were replaced during this work.',
                        'Angle-to-camera binding and complete builder operand flow remain unverified.',
                        'Positive-third-argument path is rejected by the offline model.',
                        'Serialization timing, full-vector atomicity and server hit effect remain unproven.'])
    profile_path = directory / 'branch-profile.json'
    if profile_path.exists():
        profile = load(profile_path)
        if (profile['pid'], profile['jvm_sha256']) != (native['pid'], native['jvm_sha256']):
            raise ValueError('Branch profile belongs to another JVM')
        report['conditional']['accumulated_profile'] = summarize(profile)
    report['conditional']['third_argument_source_resolved'] = False
    argument_path = directory / 'float-argument-path-v2.json'
    if argument_path.exists():
        interpreter_files = sorted(directory.glob('interpreter-templates-*.json'), key=lambda p: p.stat().st_mtime)
        valid_interpreters = [load(p) for p in interpreter_files]
        valid_interpreters = [r for r in valid_interpreters if 'templates' in r]
        if not valid_interpreters:
            raise ValueError('Argument path has no interpreter template capture')
        report['conditional']['verified_fallthrough_path'] = analyze_arguments(load(argument_path), valid_interpreters[-1])
    report['conditional']['nan_behavior'] = 'NaN skips the conditional helper; the offline model rejects NaN'
    cfg_path = directory.parent / f'argument-callers-{native["pid"]}' / 'control-flow-analysis.json'
    if cfg_path.exists():
        control_flow = load(cfg_path)
        if (control_flow['pid'],control_flow['jvm_sha256']) != (native['pid'],native['jvm_sha256']):
            raise ValueError('Control-flow report belongs to another JVM')
        report['conditional']['verified_builder_control_flow'] = control_flow['builder_result']
        report['conditional']['caller_coverage'] = control_flow['coverage']
        report['conditional']['third_argument_source_resolved_for_identified_builder'] = True
        report['conditional']['all_possible_shots_proven'] = control_flow['all_possible_shots_proven']
        report['conditional']['control_flow_report'] = str(cfg_path)
    return report


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('directory', type=Path)
    parser.add_argument('trig_directory', type=Path)
    args = parser.parse_args()
    report = analyze(args.directory, args.trig_directory)
    (args.directory / 'analysis.json').write_text(json.dumps(report, indent=2), encoding='utf-8')
    print(json.dumps(report, indent=2))
