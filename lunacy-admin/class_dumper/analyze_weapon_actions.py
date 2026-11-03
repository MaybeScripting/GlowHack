"""Time-weighted input/flag comparison; never treats missing bindings as false."""
import argparse
import collections
import json
from pathlib import Path

PAIRS=dict(is_shoot='fire_button',source_shoot='fire_button',is_aiming='aim_button')


def analyze(document):
    active={};states={};controls={};tables={};counts=collections.Counter();previous=0.;rises={}
    focused_seconds=0.
    def integrate(duration):
        nonlocal focused_seconds
        if duration<=0 or not controls.get('focused'):return
        focused_seconds+=duration
        for source,flags in active.items():
            table=tables.setdefault(source,{key:dict(both_true=0.,control_only=0.,flag_only=0.,both_false=0.) for key in PAIRS})
            for flag,button in PAIRS.items():
                if flags.get(flag) is None or controls.get(button) is None:continue
                yes,pressed=bool(flags[flag]),bool(controls[button])
                cell='both_true' if yes and pressed else 'control_only' if pressed else 'flag_only' if yes else 'both_false'
                table[flag][cell]+=duration
    for event in sorted(document['events'],key=lambda e:e['seconds']):
        now=event['seconds']
        integrate(max(0.,now-previous));previous=now
        kind=event['type'];counts[kind]+=1
        if kind=='controls':controls=event
        elif kind in ('bound','recovered','flags'):
            source=event['source'];state=event.get('state');old=active.get(source)
            if kind=='flags' and state is not None and old is not None and states.get(source)==state and controls.get('focused'):
                edges=rises.setdefault((source,state),collections.Counter())
                for flag,button in PAIRS.items():
                    if old.get(flag) is False and event['flags'].get(flag) is True and controls.get(button) is True:
                        edges[flag]+=1
            active[source]=event['flags'];states[source]=state
        elif kind=='lost':
            active.pop(event['source'],None);states.pop(event['source'],None)
    integrate(max(0.,document.get('elapsed_seconds',previous)-previous))
    for table in tables.values():
        for cells in table.values():
            for key,value in cells.items():cells[key]=round(value,6)
    responsive=[]
    for (source,state),edges in rises.items():
        if edges.get('is_aiming',0)>=1 and edges.get('is_shoot',0)>=3:
            responsive.append(dict(source=source,state=state,input_aligned_rises=dict(edges)))
    return dict(pid=document['pid'],event_counts=dict(counts),focused_seconds=round(focused_seconds,6),
                by_source=tables,responsive_candidates=responsive,
                interpretation='Seconds with both focus and valid binding. Button states are input markers, not proof of accepted shots/reloads. Correlation does not establish ownership.')


def main():
    ap=argparse.ArgumentParser();ap.add_argument('input',type=Path);ap.add_argument('--out',type=Path,required=True);a=ap.parse_args()
    if a.out.exists():raise SystemExit('Output exists')
    result=analyze(json.loads(a.input.read_text()))
    a.out.write_text(json.dumps(result,indent=2))
    print(json.dumps(result))


if __name__=='__main__':main()
