"""Joint read-only magazine/input/state experiment with explicit unknown gaps."""
import argparse
import collections
import hashlib
import json
import time
from pathlib import Path
import calibrate
from procmem import ProcMem
from resolved_weapon_fields import EXPECTED
from ammo_reader import AmmoReader
from weapon_observer_core import read_binding
from weapon_controls import ControlReader


def main():
    ap=argparse.ArgumentParser()
    ap.add_argument('--pid',type=int,required=True);ap.add_argument('--pack',type=Path,required=True)
    ap.add_argument('--component',type=lambda s:int(s,0),required=True)
    ap.add_argument('--getter',type=lambda s:int(s,0),required=True)
    ap.add_argument('--seconds',type=int,default=90);ap.add_argument('--out',type=Path,required=True)
    a=ap.parse_args()
    if a.out.exists() or not 1<=a.seconds<=120:raise SystemExit('Output exists or invalid duration')
    report=json.loads((a.pack/'report.json').read_text());field_report=json.loads((a.pack/'resolved-weapon-fields.json').read_text())
    if report['pid']!=a.pid or field_report['pid']!=a.pid:raise SystemExit('Stale PID')
    rows=[json.loads(x) for x in (a.pack/'records.jsonl').open()]
    classes={int(x['klass'],16):x['name'] for x in rows if x['kind']=='constant_pool'}
    methods={int(x['method'],16):x['name'] for x in rows if x['kind']=='const_method'}
    fields=field_report['fields'];names={v:k for k,v in classes.items()}
    with ProcMem(a.pid) as p:
        _,_,module=calibrate.jvm_module(p)
        with open(module,'rb') as f:digest=hashlib.file_digest(f,'sha256').hexdigest()
        if digest!=EXPECTED or digest!=report['jvm_sha256'] or digest!=field_report['jvm_sha256']:raise SystemExit('Unsupported JVM')
        if methods.get(a.getter)!='316346545':raise SystemExit('Wrong getter owner')
        reader=AmmoReader(p,classes,methods,fields,a.getter);controls=ControlReader(a.pid)
        offsets={}
        for key,owner,name,desc in [('source_state','1374208864','package','L407346765;'),('source_shoot','1374208864','else','Z'),
                                    ('is_shoot','407346765','i','Z'),('is_aiming','407346765','goto','Z'),('is_charging_shot','407346765','throws','Z')]:
            offsets[key]=reader.offset(owner,name,desc)
        started=time.perf_counter();events=[];previous=None;samples=0;errors=collections.Counter();failure=None
        try:
            while time.perf_counter()-started<a.seconds:
                now=time.perf_counter()-started
                snapshot=dict(controls=controls.read(),magazines={},flags=None)
                for slot in ('do','private'):
                    try:snapshot['magazines'][slot]=reader.read(a.component,slot)
                    except ValueError as e:
                        snapshot['magazines'][slot]=dict(unknown=str(e));errors[str(e)]+=1
                controller=(p.u32(a.component+reader.offset('406979611','default','L1715837058;')) or 0)<<3
                if classes.get(reader.typ(controller))=='64015149':
                    source=(p.u32(controller+reader.offset('64015149','finally','L1374208864;')) or 0)<<3
                    value,reason=read_binding(p,source,names['1374208864'],names['407346765'],offsets)
                    if value:snapshot['flags']=dict(source=hex(source),state=hex(value[0]),**value[1])
                    else:snapshot['flag_error']=reason
                else:snapshot['flag_error']='controller_lost'
                samples+=1
                if snapshot!=previous:
                    events.append(dict(seconds=round(now,9),**snapshot));previous=snapshot
                time.sleep(.001)
        except BaseException as e:
            failure=type(e).__name__+': '+str(e)
            raise
        finally:
            result=dict(pid=a.pid,jvm_sha256=digest,component=hex(a.component),samples=samples,
                elapsed_seconds=time.perf_counter()-started,errors=dict(errors),failure=failure,
                profile=reader.profile,events=events,
                limits='Read-only joint snapshots, not atomic; input and inventory changes do not prove network acceptance or projectile creation. Lost component is not rebound automatically.')
            a.out.write_text(json.dumps(result,indent=2))
        print(json.dumps({k:v for k,v in result.items() if k not in ('events','profile','limits')}))


if __name__=='__main__':main()
