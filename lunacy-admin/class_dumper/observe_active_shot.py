"""Coordinate read-only queue probes with a timed native active-buffer sampler."""
import argparse
import contextlib
import hashlib
import json
import struct
import subprocess
import time
import traceback
from pathlib import Path

from calibrate import jvm_module
from capture_shot_helper import EXPECTED
from network_queue_view import NetworkView
from observe_shot_buffer import StableShotQueue, EncoderBuffers, Correlator
from procmem import ProcMem
from queue_ring_sample import remains_pending


class ShotQueueWithTrailer(StableShotQueue):
    def describe(self,obj):
        item=super().describe(obj)
        if item.get('shot_candidate'):
            payload=int(item['payload'],16)
            a=self.p.read(payload,64);b=self.p.read(payload,64)
            integer=self.v.field(payload,'catch')['offset']
            floating=self.v.field(payload,'short')['offset']
            if not a or not b or a[integer:integer+4]!=b[integer:integer+4] or a[floating:floating+4]!=b[floating:floating+4]:
                raise ValueError('Trailing serialized scalars changed')
            item['serialized_tail_hex']=(a[integer:integer+4][::-1]+a[floating:floating+4][::-1]).hex()
        return item


def probe_pending(correlator,event):
    observer,q=correlator.observer,correlator.queue
    started=time.perf_counter_ns()
    before=observer.header(q)
    packet=int(event['item']['packet'],16)
    task=int(event['item']['object'],16)
    index=event['logical_index']
    valid=False;reason=None
    try:
        item=observer.describe(task)
        after=observer.header(q)
        slot=(index&after['consumerMask'])//q['step']
        slot_ref=(observer.p.u32(after['consumerBuffer']+16+slot*4) or 0)<<3
        valid=(remains_pending(index,before,after,q['step']) and slot_ref==task
               and item.get('packet')==hex(packet) and item.get('vectors')==event['item']['vectors']
               and item.get('serialized_tail_hex')==event['item']['serialized_tail_hex'])
        if not valid:reason='consumed, rebound, or changed during post-identification read'
    except (ValueError,TypeError,struct.error) as exc:
        reason=str(exc)
    ended=time.perf_counter_ns()
    result=dict(read_ns=[started,ended],completed_while_still_pending=valid,reason=reason,
                duration_us=(ended-started)/1000)
    correlator.tracks[-1]['probe']=result
    correlator.log('post_identification_probe',dict(packet=hex(packet),probe=result))


def main():
    parser=argparse.ArgumentParser(description=__doc__)
    for name in ('sources','pack','out'):
        parser.add_argument('--'+name,type=Path,required=True)
    parser.add_argument('--seconds',type=int,default=180)
    args=parser.parse_args()
    if not 1<=args.seconds<=300:parser.error('seconds must be 1..300')
    args.out.mkdir(parents=True,exist_ok=False)
    source=json.loads(args.sources.read_text())
    helper=Path('native/active_buffer_scan/build/Release/active_buffer_scan.exe').resolve()
    if not helper.is_file():raise ValueError('Native sampler has not been built')
    with (args.out/'observe.log').open('w',encoding='utf-8',buffering=1) as log:
        with contextlib.redirect_stdout(log),contextlib.redirect_stderr(log):
            child=None;correlator=None;started=None;status='failed';error=None;gaps=[]
            try:
                with ProcMem(source['pid']) as p:
                    base,_,path=jvm_module(p)
                    with open(path,'rb') as f:digest=hashlib.file_digest(f,'sha256').hexdigest()
                    if digest!=EXPECTED or digest!=source['jvm_sha256']:raise ValueError('JVM mismatch')
                    view=NetworkView(p,args.pack,source);view.object_array_vtable=base+0x3521450
                    snapshot=view.snapshot()
                    snapshot['queues']=[q for q in snapshot['queues'] if q['origin']['field']=='taskQueue']
                    if len(snapshot['queues'])!=1:raise ValueError('Expected one shared task queue')
                    observer=ShotQueueWithTrailer(view,snapshot);observer.validate_roots()
                    buffers=EncoderBuffers(view,snapshot)
                    config=args.out/'native-config.txt'
                    lines=[f"{source['pid']} {args.seconds+5} 100"]
                    for b in buffers.bindings:
                        lines.append(' '.join(hex(v)[2:] for v in [int(b['channel'],16),int(b['context'],16),b['encoder'],b['encoder_field'],b['wrapper'],buffers.heap_klass]))
                    config.write_text('\n'.join(lines),encoding='ascii')
                    (args.out/'snapshot.json').write_text(json.dumps(snapshot,indent=2))
                    with (args.out/'native-console.log').open('w') as native_log, (args.out/'events.jsonl').open('w',buffering=1) as events:
                        child=subprocess.Popen([str(helper),str(config.resolve()),str(args.out.resolve())],stdout=native_log,stderr=native_log,creationflags=subprocess.CREATE_NO_WINDOW)
                        deadline=time.perf_counter()+5
                        while not (args.out/'native.ready').exists() and time.perf_counter()<deadline and child.poll() is None:time.sleep(.01)
                        if not (args.out/'native.ready').exists():raise ValueError('Native sampler did not become ready')
                        correlator=Correlator(observer,buffers,events)
                        def queued(event):
                            correlator.queued(event)
                            probe_pending(correlator,event)
                        started=last=next_check=time.perf_counter()
                        print('READY: native active-buffer sampler and queue probes running; read-only.',flush=True)
                        while time.perf_counter()-started<args.seconds and not (args.out/'stop.request').exists():
                            now=time.perf_counter();gaps.append(now-last);last=now
                            if now>=next_check:
                                observer.validate_roots();next_check=now+1
                                if child.poll() is not None:raise ValueError('Native sampler exited early')
                            correlator.queue_progress();observer.sample(queued)
                            time.sleep(.001)
                        correlator.queue_progress()
                    status='completed'
            except Exception as exc:
                error=str(exc);traceback.print_exc()
            finally:
                (args.out/'stop.request').touch()
                if child:
                    try:child.wait(timeout=5)
                    except subprocess.TimeoutExpired:
                        child.terminate();child.wait(timeout=5);status='failed';error='Native helper failed to stop on sentinel'
                    if child.returncode!=0:
                        status='failed';error=f'Native helper returned {child.returncode}'
                shots=correlator.results() if correlator else []
                if correlator:
                    for s,t in zip(shots,correlator.tracks):s['post_identification_probe']=t.get('probe')
                gaps.sort()
                result=dict(status=status,error=error,pid=source['pid'],elapsed_seconds=time.perf_counter()-started if started else 0,
                    shots=shots,shot_candidates=len(shots),queue_stats=correlator.observer.stats if correlator else {},
                    native_exit_code=child.returncode if child else None,
                    poll_interval_ms={str(p):gaps[min(len(gaps)-1,int(p*len(gaps)))]*1000 for p in (.5,.95,.99)} if gaps else {},
                    limits=['Read-only post-identification probe is not an actual target-memory write.',
                            'Still-pending checks only establish the sampled interval; exact vector-load timestamps remain unobserved.',
                            'Native and Python observers add scheduling overhead; measured delays are not intrinsic guarantees.'])
                (args.out/'result.json').write_text(json.dumps(result,indent=2))
                print('DONE',status,'shots',len(shots),flush=True)
    return 0 if status=='completed' else 1


if __name__=='__main__':raise SystemExit(main())
