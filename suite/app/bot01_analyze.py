#!/usr/bin/env python3
"""Summarize BOT01 samples; report candidate stalls, not proven stuck bots."""
import argparse, collections, math, re
p=argparse.ArgumentParser(description=__doc__);p.add_argument('log');a=p.parse_args()
slots=collections.defaultdict(list)
with open(a.log,encoding='utf-8',errors='replace') as f:
    for line in f:
        if 'BOT01 t=' not in line: continue
        d={k:int(v) for k,v in re.findall(r'(\w+)=(-?\d+)',line.split('BOT01 ',1)[1])}
        if {'slot','t','node','area','goal','failed','blocked','x','y','z'}<=d.keys(): slots[d['slot']].append(d)
for slot,rows in sorted(slots.items()):
    route=[r for r in rows if r['goal']>=0];think=[r for r in rows if r['goal']==-1]
    transitions=sum(x['node']!=y['node'] for x,y in zip(think,think[1:]) if y['t']>=x['t'])
    reversals=sum(x['area']==z['area']!=y['area'] and x['goal']==y['goal']==z['goal'] and x['t']<=y['t']<=z['t'] for x,y,z in zip(route,route[1:],route[2:]))
    stalls=0;start=None;reported=False;prev=None
    for r in route:
        if prev is None or not 0<=r['t']-prev['t']<=1000 or r['t']<start['t'] or r['goal']!=start['goal'] or math.dist([r[k] for k in 'xyz'],[start[k] for k in 'xyz'])>=16:
            start=r;reported=False
        elif not reported and r['t']-start['t']>=2500:
            stalls+=1;reported=True
            print(f"  slot={slot} candidate at {start['t']} ms area={r['area']} goal={r['goal']} xyz={r['x']},{r['y']},{r['z']}")
        prev=r
    print(f"slot={slot} think={len(think)} route={len(route)} transitions={transitions} failures={sum(r['failed']!=0 for r in route)} blocked={sum(r['blocked']!=0 for r in route)} reversals={reversals} candidate_stalls={stalls}")
if not slots: print('No BOT01 samples found.')
for slot,rows in sorted(slots.items()):
    last=None
    attempts=collections.Counter()
    for r in rows:
        if r['goal']<0: continue
        side=r.get('recover',0)
        if side and (not last or last.get('recover')!=side or not 0<=r['t']-last['t']<=400):
            attempts[r['area']]+=1
        last=r
    print(f"slot={slot} recovery_attempts={sum(attempts.values())} attempts_by_area={dict(attempts)}")
# Compare observed displacement with the previous movement command, excluding incomplete windows.
for slot,rows in sorted(slots.items()):
    last=None
    for i,r in enumerate(rows):
        if r['goal']<0: continue
        side=r.get('recover',0)
        start=side and (not last or last.get('recover')!=side or not 0<=r['t']-last['t']<=400)
        last=r
        if not start: continue
        window=[]
        for v in rows[i+1:]:
            dt=v['t']-r['t']
            if dt<0 or dt>1000: break
            if dt>0: window.append(v)
        dist=max((math.hypot(v['x']-r['x'],v['y']-r['y']) for v in window),default=0)
        seen=any(v.get('prevF')==-127 and v.get('prevR')==side*90 for v in window)
        lateral=any(v.get("prevF")==0 and v.get("prevR")==side*127 for v in window)
        state='partial' if not window or window[-1]['t']-r['t']<900 else 'complete'
        print(f"slot={slot} t={r['t']} area={r['area']} max_xy={dist:.1f} window={state} command_seen={seen if 'prevF' in r else 'unknown'} lateral_seen={lateral}")
# Track returns to the starting point separately from initial displacement.
for slot,rows in sorted(slots.items()):
    last=None
    for i,r in enumerate(rows):
        if r['goal']<0: continue
        side=r.get('recover',0)
        start=side and (not last or last.get('recover')!=side or not 0<=r['t']-last['t']<=400)
        last=r
        if not start: continue
        prev=r
        peak=0; returned=False; dist=0; dt_seen=0
        outcome='incomplete'
        for v in rows[i+1:]:
            dt=v['t']-r['t']
            if not 0<=v['t']-prev['t']<=400 or dt>3000 or math.dist([v[k] for k in 'xyz'],[prev[k] for k in 'xyz'])>192: break
            prev=v
            dist=math.hypot(v['x']-r['x'],v['y']-r['y'])
            dt_seen=dt
            peak=max(peak,dist)
            if peak>=32 and dist<=16 and abs(v['z']-r['z'])<=16:
                returned=True
            if dt>=2900: outcome='away' if dist>=32 else 'near'
        print(f"slot={slot} t={r['t']} area={r['area']} peak_xy={peak:.1f} followup={outcome} returned_during_window={returned} last_xy={dist:.1f} observed_ms={dt_seen}")
# The engine reports 256 if any candidate was rejected by any avoidance spot.
for slot,rows in sorted(slots.items()):
    active=[v for v in rows if v['goal']>=0 and v.get('avoid')==1]
    print(f"slot={slot} avoid_samples={len(active)} spot_filter_samples={sum(bool(v['flags']&256) for v in active)} avoid_failures={sum(bool(v['failed']) for v in active)}")
# Count nearby repeat attempts independently of three-second displacement.
for slot,rows in sorted(slots.items()):
    routes=[v for v in rows if v['goal']>=0]
    delayed=[v for v in routes if v.get('avoid')==2]
    starts=[]
    last=None
    repeats=0
    for v in routes:
        if v.get('recover') and (not last or v['recover']!=last.get('recover') or not 0<=v['t']-last['t']<=400):
            starts=[p for p in starts if 0<=v['t']-p['t']<=10000]
            if any(sum((v[k]-p[k])**2 for k in 'xyz')<=96**2 for p in starts): repeats+=1
            starts.append(v)
        last=v
    print(f"slot={slot} deferred_samples={len(delayed)} deferred_failures={sum(v['failed']!=0 for v in delayed)} nearby_repeats_10s={repeats}")
