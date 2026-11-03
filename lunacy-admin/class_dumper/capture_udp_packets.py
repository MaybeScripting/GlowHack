"""Bounded PktMon capture of the observed game UDP endpoint."""
import argparse,json,subprocess,time,traceback
from pathlib import Path

def main():
    ap=argparse.ArgumentParser();ap.add_argument('--out',type=Path,required=True);ap.add_argument('--seconds',type=int,default=180);ap.add_argument('--filter-mode',choices=['local-port','remote-ip'],default='local-port');a=ap.parse_args()
    if not 1<=a.seconds<=180:ap.error('seconds must be 1..180')
    a.out.mkdir(parents=True,exist_ok=False);name='CodexShot29736';started=False;added=False;status='failed';error=None;anchors=[]
    def anchor():return dict(perf_ns=time.perf_counter_ns(),utc_ns=time.time_ns())
    def run(*args):
        r=subprocess.run(['pktmon',*map(str,args)],capture_output=True,creationflags=subprocess.CREATE_NO_WINDOW,timeout=30)
        with (a.out/'commands.log').open('a',encoding='utf8') as f:f.write(repr(args)+' exit='+str(r.returncode)+'\n'+r.stdout.decode('utf8','replace')+r.stderr.decode('utf8','replace')+'\n')
        if r.returncode:raise RuntimeError('pktmon '+str(args[0])+' failed: '+str(r.returncode))
    try:
        check=subprocess.run(['powershell.exe','-NoProfile','-Command',"Get-NetUDPEndpoint -OwningProcess 29736 -ErrorAction Stop | Select-Object LocalPort | ConvertTo-Json"],capture_output=True,check=True,timeout=20,creationflags=subprocess.CREATE_NO_WINDOW)
        endpoints=json.loads(check.stdout.decode('utf-8-sig'));endpoints=endpoints if isinstance(endpoints,list) else [endpoints]
        if not any(x['LocalPort']==59694 for x in endpoints):raise ValueError('Game UDP port changed')
        run('filter','add',name,'-t','UDP',*(['-p','59694'] if a.filter_mode=='local-port' else ['-i','85.119.149.216']));added=True
        run('start','--capture','--comp','all','--pkt-size','0','--file-name',str((a.out/'capture.etl').resolve()),'--file-size','16','--log-mode','circular');started=True
        anchors.append(anchor());(a.out/'ready').touch();begin=time.perf_counter()
        while time.perf_counter()-begin<a.seconds and not (a.out/'stop.request').exists():time.sleep(.1)
        anchors.append(anchor());run('stop');started=False
        run('etl2pcap',str((a.out/'capture.etl').resolve()),'--out',str((a.out/'capture.pcapng').resolve()));status='completed'
    except Exception:error=traceback.format_exc()
    finally:
        if started:
            try:run('stop')
            except Exception:error=(error or '')+'\n'+traceback.format_exc()
        if added:
            try:run('filter','remove',name)
            except Exception:status='failed';error=(error or '')+'\n'+traceback.format_exc()
        (a.out/'result.json').write_text(json.dumps(dict(status=status,error=error,anchors=anchors,filter_mode=a.filter_mode,pid=29736,local_port=59694,remote_ip='85.119.149.216'),indent=2))
if __name__=='__main__':main()
