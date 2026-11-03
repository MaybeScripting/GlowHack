"""Validate current layouts and run a read-only native pending-shot probe."""
import argparse
import contextlib
import hashlib
import json
import subprocess
import time
import traceback
from pathlib import Path

from calibrate import jvm_module
from capture_shot_helper import EXPECTED
from network_queue_view import NetworkView
from observe_network_queues import QueueObserver
from procmem import ProcMem


def main():
    parser=argparse.ArgumentParser(description=__doc__)
    for name in ('sources','pack','out'):parser.add_argument('--'+name,type=Path,required=True)
    parser.add_argument('--seconds',type=int,default=180)
    parser.add_argument('--one-shot',action='store_true',help='Explicit one-attempt endpoint change; requires arm.request')
    parser.add_argument('--series',type=int,default=0,help='Bounded 2..20 distinct shot attempts')
    parser.add_argument('--pool',type=lambda s:int(s,0),help='Previously identified encoder pool byte-array address')
    args=parser.parse_args()
    if args.series and not 2<=args.series<=20:parser.error('series must be 2..20')
    if args.series:args.one_shot=True
    if not 1<=args.seconds<=300:parser.error('seconds must be 1..300')
    args.out.mkdir(parents=True,exist_ok=False)
    for number in range(1,args.series+1):(args.out/f'attempt-{number}').mkdir()
    sources=json.loads(args.sources.read_text())
    if args.one_shot and args.pool is None:parser.error('--one-shot requires --pool')
    helper=Path('native/active_buffer_scan/build/Release/'+('single_shot_write_probe.exe' if args.one_shot else 'pending_shot_probe.exe')).resolve()
    child=None;buffer_child=None;status='failed';error=None
    with (args.out/'observe.log').open('w',buffering=1) as log:
        with contextlib.redirect_stdout(log),contextlib.redirect_stderr(log):
            try:
                with ProcMem(sources['pid']) as p:
                    base,_,path=jvm_module(p)
                    with open(path,'rb') as f:digest=hashlib.file_digest(f,'sha256').hexdigest()
                    if digest!=EXPECTED or digest!=sources['jvm_sha256']:raise ValueError('JVM mismatch')
                    view=NetworkView(p,args.pack,sources);view.object_array_vtable=base+0x3521450
                    snapshot=view.snapshot();snapshot['queues']=[q for q in snapshot['queues'] if q['origin']['field']=='taskQueue']
                    if len(snapshot['queues'])!=1:raise ValueError('Expected one task queue')
                    observer=QueueObserver(view,snapshot);observer.validate_roots()
                    expected={'io/netty/channel/AbstractChannelHandlerContext$WriteTask':{'msg':24,'ctx':16},
                              '1127637732':{'instanceof':12},'1666489336':{'class':56,'for':52,'catch':24,'short':12},
                              '626570613':{'final':16,'else':32,'public':24}}
                    for name,fields in expected.items():
                        for field,offset in fields.items():
                            offsets={f['offset'] for k in view.lineage(view.names[name]) for f in view.schema[k].values() if f['name']==field}
                            if offsets!={offset}:raise ValueError(f'Unexpected {name}.{field} layout')
                    q=observer.queues[0]
                    for name,offset in {'producerIndex':16,'consumerIndex':32,'consumerBuffer':40,'producerBuffer':44,'consumerMask':24}.items():
                        if q['fields'][name]['offset']!=offset:raise ValueError('Unexpected queue layout')
                    values=[q['address'],q['klass'],view.names['io/netty/channel/AbstractChannelHandlerContext$WriteTask'],
                            view.names['1127637732'],view.names['1666489336'],view.names['626570613']]
                    contexts=[int(ctx['object'],16) for ch in snapshot['channels'] for ctx in ch['contexts'] if any(h['class_name']=='81134993' for h in ctx['handlers'])]
                    config=args.out/'native-config.txt'
                    config.write_text(f"{sources['pid']} {args.seconds+5} 100\n"+' '.join(format(v,'x') for v in values+contexts))
                    (args.out/'snapshot.json').write_text(json.dumps(snapshot,indent=2))
                    with (args.out/'native-console.log').open('w') as output:
                        pool=None
                        if args.one_shot:
                            from one_shot_pool import PoolComparison
                            from observe_shot_buffer import EncoderBuffers
                            buffers=EncoderBuffers(view,snapshot)
                            history=Path(f"out/active-{sources['pid']}-shots/active-buffers.jsonl")
                            regions=[]
                            if history.exists():
                                regions=[entry['offset'] for line in history.read_text().splitlines()
                                         if (entry:=json.loads(line))['memory']==hex(args.pool)]
                            pool=PoolComparison(p,args.pool,args.out,regions)
                            buffer_out=args.out/'active';buffer_out.mkdir()
                            lines=[f"{sources['pid']} {args.seconds+5} 100"]
                            for b in buffers.bindings:
                                lines.append(' '.join(format(v,'x') for v in [int(b['channel'],16),int(b['context'],16),b['encoder'],b['encoder_field'],b['wrapper'],buffers.heap_klass]))
                            buffer_config=buffer_out/'config.txt';buffer_config.write_text('\n'.join(lines))
                            buffer_helper=helper.with_name('active_buffer_scan.exe')
                            buffer_child=subprocess.Popen([str(buffer_helper),str(buffer_config.resolve()),str(buffer_out.resolve())],stdout=output,stderr=output,creationflags=subprocess.CREATE_NO_WINDOW)
                            deadline=time.perf_counter()+5
                            while time.perf_counter()<deadline and not (buffer_out/'native.ready').exists() and buffer_child.poll() is None:time.sleep(.01)
                            if not (buffer_out/'native.ready').exists():raise ValueError('Buffer sampler not ready')
                        command=[str(helper),str(config.resolve()),str(args.out.resolve())]
                        if args.series:command.extend(['--write-series-endpoint-x',str(args.series)])
                        elif args.one_shot:command.append('--write-one-endpoint-x')
                        child=subprocess.Popen(command,stdout=output,stderr=output,creationflags=subprocess.CREATE_NO_WINDOW)
                        deadline=time.perf_counter()+5
                        while time.perf_counter()<deadline and not (args.out/'native.ready').exists() and child.poll() is None:time.sleep(.01)
                        if not (args.out/'native.ready').exists():raise ValueError('Native probe not ready')
                        print(f'READY: bounded series {args.series}; waiting for arm.request.' if args.series else 'READY: one-shot experiment waiting for arm.request; endpoint +0.125; at most one 8-byte write.' if args.one_shot else 'READY: native queue discovery and post-discovery read probe active; no target writes.',flush=True)
                        start=next_check=time.perf_counter()
                        mutation_seen=None;intent=None;series_seen=set();series_complete=None
                        while time.perf_counter()-start<args.seconds and not (args.out/'stop.request').exists():
                            if child.poll() is not None:raise ValueError('Native probe exited early')
                            if time.perf_counter()>=next_check:observer.validate_roots();next_check=time.perf_counter()+1
                            if args.series:
                                if buffer_child.poll() is not None:raise ValueError('Buffer sampler exited early')
                                for number in range(1,args.series+1):
                                    result_path=args.out/f'attempt-{number}'/'mutation-result.json'
                                    if number in series_seen or not result_path.exists():continue
                                    try:mutation=json.loads(result_path.read_text())
                                    except json.JSONDecodeError:continue
                                    series_seen.add(number);print('SERIES_RESULT',number,mutation,flush=True)
                                    if mutation['write_calls'] and (not mutation['write_ok'] or mutation['bytes_written']!=8 or not mutation['readback_matches_expected']):
                                        raise ValueError('Write/readback failure; series stopped')
                                if len(series_seen)==args.series and series_complete is None:series_complete=time.perf_counter()
                                if series_complete is not None and time.perf_counter()-series_complete>=2:break
                                time.sleep(.001)
                            elif args.one_shot:
                                if buffer_child.poll() is not None:raise ValueError('Buffer sampler exited early')
                                result_path=args.out/'mutation-result.json'
                                if mutation_seen is None and result_path.exists():
                                    try:
                                        mutation=json.loads(result_path.read_text());intent=json.loads((args.out/'mutation-intent.json').read_text())
                                    except json.JSONDecodeError:
                                        time.sleep(.001);continue
                                    mutation_seen=time.perf_counter()
                                    print('MUTATION_RESULT',mutation,flush=True)
                                    if mutation['write_calls']!=1 or not mutation['write_ok'] or mutation['bytes_written']!=8:
                                        print('No successful full write; no retry.',flush=True);break
                                if mutation_seen is not None:
                                    pool.sample(intent,q['address'])
                                    if time.perf_counter()-mutation_seen>=2:break
                                time.sleep(.001)
                            else:time.sleep(.05)
                    status='completed'
            except Exception as exc:
                error=str(exc);traceback.print_exc()
            finally:
                (args.out/'stop.request').touch()
                if buffer_child:
                    (args.out/'active'/'stop.request').touch()
                    try:buffer_child.wait(timeout=5)
                    except subprocess.TimeoutExpired:buffer_child.terminate();buffer_child.wait(timeout=5)
                    if buffer_child.returncode!=0:status='failed';error=f'Buffer sampler exit {buffer_child.returncode}'
                if child:
                    try:child.wait(timeout=5)
                    except subprocess.TimeoutExpired:child.terminate();child.wait(timeout=5)
                    if child.returncode!=0:status='failed';error=f'Native exit {child.returncode}'
                (args.out/'controller-result.json').write_text(json.dumps(dict(status=status,error=error,pid=sources['pid']),indent=2))
                print('DONE',status,flush=True)
    return 0 if status=='completed' else 1


if __name__=='__main__':raise SystemExit(main())
