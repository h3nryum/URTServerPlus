"""Summarize PLUS03D-R4 motion telemetry and earlier PLUS03 event counters."""
from collections import Counter, defaultdict
from pathlib import Path
from statistics import mean
import re
import sys

FIELDS = ("time","slot","speed","vz","ground","flags","attack_intent","fire",
          "before_f","before_r","before_u","after_f","after_r","after_u",
          "hold","momentum","preview","takeoffs","landings","crouches","peak","sprint","resource184","sprint_reason")
HOLD = ("disabled","native idle","special traversal","no attack intent","speed too high",
        "recovery priority","blocked/unsupported path","cooldown","tactical hold","no target")
MOMENTUM = ("native direction","fresh momentum choice","cached/validated choice",
            "obstacle steer","recovery","recovery handoff","native sprint request","coordinated sprint turn")
SPRINT = ("not evaluated","combat","other buttons","pose","resource","input","speed","blocked/misaligned","accepted","native sprint","coordinated turn","turn limit","strafe preserved")
EVENTS = ("PLUS03_SCAN_V1","PLUS03_RECOVERY_V1","PLUS03_ESCAPE_OK_V2","PLUS03_STEER_V1","PLUS03_HOLD_COMBAT","PLUS03_RECOVERY_START_V3","PLUS03_REPEAT_V1","PLUS03_RELEASE_V1")
PATTERN = re.compile(r"\bPLUS03_MOTION_V2((?:[ \t]+-?\d+){24})[ \t]*$")

def parse(text):
    rows, events = [], Counter()
    for line in text.splitlines():
        m = PATTERN.search(line)
        if m:
            row = dict(zip(FIELDS, map(int,m.group(1).split())))
            if 0 <= row["slot"] < 64 and 0 <= row["speed"] < 10000:
                rows.append(row)
        for event in EVENTS:
            if event in line:
                events[event] += 1
    return rows, events

def percentile(values, p):
    v = sorted(values)
    return v[round((len(v)-1)*p)]

def summarize(text):
    rows, events = parse(text)
    lines = ["PLUS03 movement summary (event counts, not durations):"]
    lines.extend(f"  {name}: {events[name]}" for name in EVENTS)
    if not rows:
        return "\n".join(lines+["No R4/R5 motion samples (older build or trace/assist disabled)."])+"\n"
    by_slot = defaultdict(list)
    for row in rows:
        by_slot[row["slot"]].append(row)
    for slot, group in sorted(by_slot.items()):
        speeds = [r["speed"] for r in group]
        hold = Counter(r["hold"] for r in group)
        momentum = Counter(r["momentum"] for r in group)
        sprint = Counter(r["sprint_reason"] for r in group)
        lines += [
            f"slot={slot} motion samples={len(group)} mean_speed={mean(speeds):.1f} "
            f"p50={percentile(speeds,.5)} p90={percentile(speeds,.9)} peak={max(r['peak'] for r in group)}",
            f"  grounded={sum(r['ground']!=1023 for r in group)} airborne={sum(r['ground']==1023 for r in group)} "
            f"crouched={sum(bool(r['flags']&1) for r in group)}",
            f"  attack intent={sum(bool(r['attack_intent']) for r in group)} final fire={sum(bool(r['fire']) for r in group)} "
            f"traversal preview={sum(bool(r['preview']) for r in group)} sprint input={sum(bool(r['sprint']) for r in group)}",
            "  HOLD reasons: "+", ".join(f"{HOLD[k] if 0<=k<len(HOLD) else k}={v}" for k,v in sorted(hold.items())),
            "  Movement decisions: "+", ".join(f"{MOMENTUM[k] if 0<=k<len(MOMENTUM) else k}={v}" for k,v in sorted(momentum.items())),
            "  Sprint reasons: "+", ".join(f"{SPRINT[k] if 0<=k<len(SPRINT) else k}={v}" for k,v in sorted(sprint.items())),
        ]
        for sprint_bit in (0,1):
            samples=[r["speed"] for r in group if bool(r["sprint"])==bool(sprint_bit)]
            if samples: lines.append(f"  sprint={sprint_bit} samples={len(samples)} mean_speed={mean(samples):.1f}")
        # These counters are per continuous lifecycle; count deltas rather than summing all samples.
        counts = {}
        for name in ("takeoffs","landings","crouches"):
            total = last = 0
            previous_time = -1
            for r in group:
                value = r[name]
                if r["time"] < previous_time or value < last:
                    last = 0
                total += max(0,value-last)
                last, previous_time = value, r["time"]
            counts[name]=total
        lines.append("  Observed transition counters (lower-bound, resets may occur between samples): "+
                     ", ".join(f"{k}={v}" for k,v in counts.items()))
    return "\n".join(lines)+"\n"


def route_report(text, profile=None):
    """Compare observed server values and separate partial exits from subsequent stalls."""
    lines=["PLUS03 navigation review"]
    pos=Counter(map(int,re.findall(r'^PLUS03_POS_V1 \d+ (\d+)',text,re.M)))
    stalls=Counter(map(int,re.findall(r'^PLUS03_LANE_V1 1 \d+ (\d+)',text,re.M)))
    caps=Counter(map(int,re.findall(r'FlagCaptureTime:\s*(\d+):',text)))
    lines.append(f'  {len(pos)} distinct slots recorded ground movement')
    for i in sorted(pos.keys()|stalls.keys()|caps.keys()):
        lines.append(f'  Slot {i} ground samples {pos[i]}, recovery starts {stalls[i]}, timed captures {caps[i]}')
    traced=re.search(r'^PLUS03_MOTION_V2 \d+ (\d+)',text,re.M)
    focus=int(traced[1]) if traced else 0
    if profile:
        for key in ("g_plusSlot","g_plusRecord","g_plusTraceSlot","g_plusLearned","g_plusRoutes","g_plusReleaseLostTarget","g_plusFreeLook","g_stamina","sv_catchupTicks","g_plusRecovery","g_plusSprintTurn","sv_fps"):
            requested=re.search(r"^set\s+"+key+r"\s+(\S+)",profile,re.M)
            actual=re.findall('"'+key+r'" is:"([^"^]+)',text)
            if requested:
                v=actual[-1] if actual else "unknown"
                lines.append(f"  {key} requested {requested[1]}, observed {v}"+
                             (" [check]" if requested[1]!=v else ""))
    # Associate sampled final buttons with the selected client after a kill.
    # Stop tracking at target change or after 1.5 seconds. This counts button
    # samples, not confirmed shots. Kill timestamps are not logged.
    pending=None
    target=None
    kills=post=post_samples=unrequested=0
    for line in text.splitlines():
        f=line.split()
        try:
            if line.startswith(f"Kill: {focus} ") and len(f)>2:
                victim=int(f[2])
                if victim!=focus:
                    kills+=1
                    pending=[victim,None,False]
            elif f and f[0]=="PLUS03_VIEW_V1" and len(f)==13 and f[2]==str(focus):
                target=(int(f[1]),int(f[3]))
            elif f and f[0]=="PLUS03_MOTION_V2" and len(f)==25 and f[2]==str(focus):
                now=int(f[1])
                unrequested+=int(f[7]=="0" and f[8]=="1")
                if pending and target==(now,pending[0]):
                    if pending[1] is None:pending[1]=now
                    if now-pending[1]>=1500:pending=None
                    elif f[8]=="1":
                        post_samples+=1
                        if not pending[2]:post+=1
                        pending[2]=True
                else:pending=None
        except ValueError:continue
    if target is not None:
        lines.append(f"  Slot {focus} kills {kills}, same-target attack after kill {post}, post-kill button samples {post_samples}, final attack without incoming request {unrequested}")
    key=0
    routes=defaultdict(Counter)
    for line in text.splitlines():
        f=line.split()
        if len(f)==3 and f[0]=='PLUS03_MAP_V1_':
            try:key=int(f[1])
            except ValueError:key=0
        if len(f)!=9 or f[0]!="PLUS03_ROUTE_V1":continue
        try:ev,t,bot,direction,lane,stage,area,goal=map(int,f[1:])
        except ValueError:continue
        routes[key,bot,direction,lane][ev]+=1
    if routes:lines.append("CTF route decisions (waypoints reached are not captures)")
    for (key,bot,direction,lane),counts in sorted(routes.items()):
        dest="blue to red" if direction==1 else "red to blue"
        name=("P"+str(lane) if key==-385523861 else ("Alt A" if lane==1 else "Alt B")) if lane else "native"
        lines.append(f"  Map {key} slot {bot} {dest} {name} | selections {counts[1]}, first {counts[2]}, both {counts[3]}, timeout {counts[4]}, unavailable {counts[5]}, move failure {counts[6]}, switches away {counts[7]}, team risk diversions {counts[8]}")
    samples=[]
    for line in text.splitlines():
        f=line.split()
        if len(f)==13 and f[0]=="PLUS03_VIEW_V1":
            try: samples.append(tuple(map(int,f[1:])))
            except ValueError: pass
    if samples:
        lines.append("View and movement (sample counts)")
        lines.append(f"  Fresh aim {sum(v[3]==1 for v in samples)}, brief hold {sum(v[3]==2 for v in samples)}, restored angles {sum(v[4] for v in samples)}")
        lines.append(f"  Horizontal projections {sum(v[5] for v in samples)}, recovery yaw holds {sum(v[6] for v in samples)}")
        firing=[v for v in samples if v[7]]
        lines.append(f"  Attack intent {len(firing)}, target view active {sum(v[3]>0 for v in firing)}, steering/recovery overlap {sum(v[8] in (3,4,5) for v in firing)}")
    events=Counter()
    areas=Counter()
    repeats=Counter()
    history={}
    for line in text.splitlines():
        fields=line.split()
        if len(fields) not in (10,11) or fields[0]!="PLUS03_LANE_V1":continue
        try: kind,t,slot,area,x,y,z,attempt,sector=map(int,fields[1:10])
        except ValueError:continue
        events[kind]+=1
        if kind!=1:continue
        areas[area]+=1
        recent=[v for v in history.get(slot,[]) if 0<=t-v[0]<=15000]
        if any((x-a)**2+(y-b)**2<=96**2 and abs(z-c)<32 for _,a,b,c in recent):
            repeats[area]+=1
        history[slot]=recent+[(t,x,y,z)]
    if events:
        lines.append(f"  Starts {events[1]}, forward continuations {events[2]}, advanced 40 units {events[3]}, explicit aborts {events[4]}")
        for area,n in areas.most_common(10):
            lines.append(f"  AAS {area} starts {n}, nearby retries within 15s {repeats[area]}")
    return "\n".join(lines)+"\n"

if __name__ == "__main__":
    for name in sys.argv[1:]:
        text=Path(name).read_text(errors="replace")
        cfg=Path(name).with_name("plus03-r19.cfg")
        print(name)
        print(summarize(text)+route_report(text,cfg.read_text() if cfg.exists() else None),end="")
