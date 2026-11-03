"""Check pack extents and metadata record invariants without the target JVM."""
import argparse
import hashlib
import json
import struct
from collections import Counter
from pathlib import Path

ap=argparse.ArgumentParser();ap.add_argument('directory',type=Path);a=ap.parse_args()
counts=Counter();failures=[];end=0
with (a.directory/'runtime.pack').open('rb') as pack:
    for number,line in enumerate((a.directory/'records.jsonl').open(encoding='utf-8'),1):
        row=json.loads(line);offset,length=row['offset'],row['length']
        if offset!=end or length<0:failures.append(f'record {number}: invalid extent')
        pack.seek(offset);raw=pack.read(length)
        if len(raw)!=length:failures.append(f'record {number}: truncated')
        elif row['kind']=='constant_pool' and length!=row['entries']*9:failures.append(f'record {number}: CP length')
        elif row['kind']=='const_method' and (length<72 or struct.unpack_from('<I',raw,12)[0]*8!=length):failures.append(f'record {number}: ConstMethod length')
        counts[row['kind']]+=1;end=offset+length
    if pack.read(1):failures.append('trailing data')
    pack.seek(0);digest=hashlib.file_digest(pack,'sha256').hexdigest()
report=dict(counts=counts,failures=failures,sha256=digest,format='native records; class-file reconstruction still required')
(a.directory/'verification.json').write_text(json.dumps(report,indent=2),encoding='utf-8')
print(json.dumps(report))
raise SystemExit(bool(failures))
