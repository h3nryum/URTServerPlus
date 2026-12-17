"""Measured horizontal speed changes, in game units per second."""
import csv,statistics
def speed_report(text,run):
    events=[];key=0
    for line in text.splitlines():
        if not line.startswith(('PLUS03_MAP_V1_ ','PLUS03_JUMP_V1 ')):continue
        f=line.split()
        try:
            if f[0]=='PLUS03_MAP_V1_':
                key=int(f[1]);continue
            kind,t,slot,before,after=map(int,f[1:])
            if 1<=kind<=4 and 0<=slot<64:
                events.append([key,t,slot,('request','airborne','landing','cancel')[kind-1],before,after,after-before if kind==3 else ''])
        except (ValueError,IndexError):continue
    with (run/'hops.csv').open('w',newline='') as f:
        w=csv.writer(f);w.writerow(['checksum','map_ms','slot','event','request_speed','observed_speed','landing_change']);w.writerows(events)
    rows=['R17 assisted jumps. Speeds are horizontal game units/s.']
    for k in sorted({e[0] for e in events}):
        a=[e for e in events if e[0]==k];delta=[e[-1] for e in a if e[3]=='landing']
        count=lambda label:sum(e[3]==label for e in a)
        rows.append(f"{k} requested {count('request')}, airborne {count('airborne')}, landed {len(delta)}, canceled {count('cancel')}")
        if delta:rows.append(f'  Median change {statistics.median(delta):+.1f}, gained at least 3 on {sum(d>=3 for d in delta)}/{len(delta)} landings')
    if not events:rows.append('No assisted jumps recorded.')
    return '\n'.join(rows)+'\n'
