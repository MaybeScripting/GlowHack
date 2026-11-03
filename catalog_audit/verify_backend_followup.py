"""Check collected static evidence; never touch the service or IDA."""
import hashlib
import json
from pathlib import Path
import struct

ROOT=Path(__file__).resolve().parent
EVIDENCE=ROOT/'evidence/backend-followup-20261101'


def main():
    expected={'0x7ff61f33bb27':('0x7fff99bc7050','KERNEL32.DLL!CreateFileW'),
              '0x7ff61f3089b3':('0x7fff99b92710','KERNEL32.DLL!DeviceIoControl'),
              '0x7ff62033e562':('0x7fff99ac7300','ADVAPI32.dll!RegOpenKeyExW'),
              '0x7ff62029213c':('0x7fff99ac5ed0','ADVAPI32.dll!RegQueryInfoKeyW'),
              '0x7ff620354a6d':('0x7fff99acf710','ADVAPI32.dll!RegEnumKeyExW'),
              '0x7ff61f23c93a':('0x7fff99ace140','ADVAPI32.dll!RegGetValueW'),
              '0x7ff62035f8d2':('0x7fff99ace140','ADVAPI32.dll!RegGetValueW')}
    rows=json.loads((EVIDENCE/'isolated-emulation.json').read_text())
    rows+=json.loads((EVIDENCE/'isolated-registry-emulation.json').read_text())
    verified=[]
    for entry,(destination,symbol) in expected.items():
        samples=[r for r in rows if r['entry']==entry]
        assert len(samples)==3
        for sample in samples:
            assert sample['stop']['kind']=='unmapped_access'
            assert sample['stop']['access']==21
            assert sample['stop']['address']==destination
            assert symbol in sample['stop']['export_candidates']
        verified.append({'entry':entry,'destination':destination,'symbol':symbol,
                         'consistent_synthetic_contexts':3})
    for row in rows:
        if row['entry'] not in ('0x7ff61f33bb27','0x7ff61f3089b3'):
            continue
        opening=row['entry']=='0x7ff61f33bb27'
        args=[int(row['registers'][name],16) for name in ('rcx','rdx','r8','r9')]
        assert args==([0x510000000000,0x80000000,3,0] if opening else [0x1234,0x170002,0x510000000100,4])
        assert int(row['registers']['rsp'],16)==0x500000080000
        stack=struct.unpack('<12Q',bytes.fromhex(row['rsp_memory']))
        assert list(stack[5:8 if opening else 9])==([3,0,0] if opening else [0x510000000200,6,0x510000000300,0])
    anchors=json.loads((EVIDENCE/'export-anchor-check.json').read_text())
    assert len(anchors)==61 and all(row['matches'] for row in anchors)
    full=ROOT/'full_ida_20261101'
    manifest={row['address']:row for row in map(json.loads,(full/'full_manifest.jsonl').read_text().splitlines())}
    blob=(full/'all_pseudocode_full.c').read_bytes()
    addresses=['0x7ff61fc3e7c5','0x7ff61f375470','0x7ff61f371da0','0x7ff61f3eac20',
               '0x7ff61f40d210','0x7ff61f367750','0x7ff61f36c4f0','0x7ff61f454c20',
               '0x7ff61f36a180','0x7ff61f46a5b0','0x7ff61f3a9c00','0x7ff61f3058d0',
               '0x7ff61f3aa890','0x7ff61f3ab4c0','0x7ff61f3b4580','0x7ff61f482f20',
               '0x7ff61f4885a0','0x7ff61f2dc5f0','0x7ff61f60dd30','0x7ff61f380b30']
    reviewed=[]
    for address in addresses:
        row=manifest[address]
        source=blob[row['byte_start']:row['byte_start']+row['byte_length']]
        assert hashlib.sha256(source).hexdigest()==row['sha256']
        reviewed.append({'address':address,'source_file':row['file'],'sha256':row['sha256']})
    (EVIDENCE/'reviewed-source-index.json').write_text(json.dumps(reviewed,indent=2))
    segments=[]
    for row in json.loads((EVIDENCE/'ida_segments/index.json').read_text()):
        raw=(EVIDENCE/'ida_segments'/row['file']).read_bytes()
        assert len(raw)==int(row['end'],16)-int(row['start'],16)
        segments.append({**row,'sha256':hashlib.sha256(raw).hexdigest()})
    (EVIDENCE/'segment-hashes.json').write_text(json.dumps(segments,indent=2))
    result={'resolved_thunks':verified,'export_anchor_matches':61,
            'abi_checks':6,'reviewed_pseudocode_sources':len(reviewed),
            'saved_ida_segments':len(segments),'verification':'passed',
            'runtime_calls_executed':False,
            'scope':'Isolated execution of saved bytes with synthetic arguments, not an observed service trace.'}
    (EVIDENCE/'verification.json').write_text(json.dumps(result,indent=2))
    print(json.dumps(result,indent=2))


if __name__=='__main__':
    main()
