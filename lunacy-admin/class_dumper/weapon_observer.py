"""Read-only observer with asynchronous rediscovery and explicit binding gaps."""
import argparse
from concurrent.futures import ThreadPoolExecutor
import hashlib,json,struct,threading,time
from pathlib import Path
import calibrate
from layout import Layout
from procmem import ProcMem
from weapon_observer_core import BindingTracker, read_binding, read_state

def discover(memory, layout, source_type, state_type, cancelled, offsets, all_states=False):
    needles=[('sources',struct.pack('<I', source_type >> 3),read_binding)]
    if all_states:needles.append(('states',struct.pack('<I',state_type>>3),read_state))
    found=dict(sources=set(),states=set())
    for base, size, _, kind in memory.regions(layout.heap_lo, layout.heap_hi):
        if kind != 0x20000 or not layout.heap_lo <= base < layout.heap_hi: continue
        size = min(size, layout.heap_hi - base)
        for offset in range(0, size, 4 * 1024 * 1024):
            if cancelled.is_set(): return found
            data = memory.read_partial(base+offset, min(4*1024*1024+3, size-offset))
            for key,needle,reader in needles:
                pos = data.find(needle)
                while pos >= 0:
                    source = base+offset+pos-8
                    if source%8 == 0 and reader(memory, source, source_type, state_type, offsets)[0] is not None:
                        found[key].add(source)
                    pos = data.find(needle, pos+1)
    return found

def main():
    ap=argparse.ArgumentParser()
    ap.add_argument('--pid',type=int,required=True)
    ap.add_argument('--pack',type=Path,required=True)
    ap.add_argument('--paths',type=Path,required=True)
    ap.add_argument('--out',type=Path,required=True)
    ap.add_argument('--layout',type=Path,default=Path('layout.json'))
    ap.add_argument('--fields',type=Path)
    ap.add_argument('--record-controls',action='store_true')
    ap.add_argument('--all-state-candidates',action='store_true')
    ap.add_argument('--seconds',type=int,default=15)
    ap.add_argument('--rescan-interval',type=float,default=10)
    args=ap.parse_args()
    if not 1<=args.seconds<=120 or not 2<=args.rescan_interval<=60:
        raise SystemExit('seconds must be 1..120; rescan-interval must be 2..60')
    if args.out.exists(): raise SystemExit('Output exists; choose a new path')
    paths=json.loads(args.paths.read_text())
    report=json.loads((args.pack/'report.json').read_text())
    if paths['pid']!=args.pid or report['pid']!=args.pid: raise SystemExit('Process mismatch')
    types={}
    for line in (args.pack/'records.jsonl').open(encoding='utf8'):
        row=json.loads(line)
        if row['kind']=='constant_pool': types[row['name']]=int(row['klass'],16)
    field_path=args.fields or args.pack/'resolved-weapon-fields.json'
    evidence=json.loads(field_path.read_text())
    if evidence['pid']!=args.pid or evidence['jvm_sha256']!=report['jvm_sha256']:
        raise SystemExit('Stale field evidence')
    offsets={}
    requirements=dict(source_state=('1374208864','package','L407346765;'),source_shoot=('1374208864','else','Z'),
                      is_shoot=('407346765','i','Z'),is_aiming=('407346765','goto','Z'),is_charging_shot=('407346765','throws','Z'))
    for key,(owner,name,desc) in requirements.items():
        values={f['offset'] for f in evidence['fields'] if int(f['holder'],16)==types[owner] and f['name']==name and f['descriptor']==desc}
        if len(values)!=1:raise SystemExit('Missing or ambiguous field: '+key)
        offsets[key]=values.pop()
    layout=Layout.load(args.layout)
    with ProcMem(args.pid) as memory:
        base,_,path=calibrate.jvm_module(memory)
        with open(path,'rb') as binary: digest=hashlib.file_digest(binary,'sha256').hexdigest()
        if layout.pid!=args.pid or layout.jvm_base!=base or digest!=report['jvm_sha256']:
            raise SystemExit('Stale layout or JVM identity mismatch')
        tracker=BindingTracker(memory,types['1374208864'],types['407346765'],offsets=offsets)
        tracker.add_candidates(int(s,16) for s in paths['objects'].get('1374208864',[]))
        direct=BindingTracker(memory,tracker.state_type,tracker.state_type,offsets=offsets,reader=read_state)
        if args.all_state_candidates:direct.add_candidates(int(s,16) for s in paths['objects'].get('407346765',[]))
        started=time.perf_counter();deadline=started+args.seconds
        events=[];scan=None;last_scan=float('-inf');scan_started=0;scans=0
        uncovered=0.;last_tick=started;last_loss=float('-inf')
        cancelled=threading.Event()
        if args.record_controls:
            from weapon_controls import ControlReader
            controls=ControlReader(args.pid)
        else: controls=None
        previous_controls=None
        def emit(event,now):
            event=dict(seconds=round(now-started,6),**event)
            events.append(event);print(json.dumps(event),flush=True)
        try:
            with ThreadPoolExecutor(max_workers=1) as executor:
                try:
                    while time.perf_counter()<deadline:
                        now=time.perf_counter()
                        if memory.read(base,2)!=b'MZ': raise RuntimeError('Target module unavailable')
                        if controls is not None:
                            current_controls=controls.read()
                            if current_controls!=previous_controls:
                                emit(dict(type='controls',**current_controls),now)
                                previous_controls=current_controls
                        if not tracker.active: uncovered+=now-last_tick
                        last_tick=now
                        if scan is not None and scan.done():
                            found=scan.result();tracker.add_candidates(found['sources']);direct.add_candidates(found['states'])
                            emit(dict(type='rescan_finished',candidates=len(found['sources']),state_candidates=len(found['states']),duration_ms=round((now-scan_started)*1000,3)),now)
                            scan=None
                        for event in tracker.poll(now):
                            if event['type']=='lost': last_loss=now
                            emit(event,now)
                        if args.all_state_candidates:
                            for event in direct.poll(now):
                                if event['type']=='lost':last_loss=now
                                event['source']='state:'+event['source']
                                emit(dict(binding_kind='direct_state',**event),now)
                        due=now-last_scan>=args.rescan_interval
                        if scan is None and due and (not tracker.active or last_loss>=last_scan or now-last_scan>=30):
                            scan_started=last_scan=now;scans+=1
                            emit(dict(type='rescan_started',active_bindings=len(tracker.active)),now)
                            scan=executor.submit(discover,memory,layout,tracker.source_type,tracker.state_type,cancelled,offsets,args.all_state_candidates)
                        time.sleep(.001)
                finally:
                    cancelled.set()
                    if scan is not None: scan.result()
        finally:
            result=dict(clock='QueryPerformanceCounter',clock_resolution=time.get_clock_info('perf_counter').resolution,all_state_candidates=args.all_state_candidates,direct_samples=direct.samples,direct_active_bindings=len(direct.active),direct_invalid_reads=direct.invalid_reads,recorded_controls=args.record_controls,elapsed_seconds=round(time.perf_counter()-started,6),field_offsets=offsets,pid=args.pid,jvm_sha256=digest,samples=tracker.samples,invalid_reads=tracker.invalid_reads,
                invalid_reasons=tracker.reasons,recoveries=tracker.recoveries,rescans=scans,
                active_bindings=len(tracker.active),uncovered_seconds=round(uncovered,6),events=events,
                interpretation='Candidate bindings only. Gaps mean unknown observations. Local-player ownership and shot correlation unverified.')
            args.out.write_text(json.dumps(result,indent=2),encoding='utf8')
        print(json.dumps({k:v for k,v in result.items() if k not in ('events','interpretation')}),flush=True)

if __name__=='__main__': main()
