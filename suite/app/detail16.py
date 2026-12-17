"""Separate queued values from active values and report in-play checks."""
def detail(text,run):
    rows=[]
    for line in text.splitlines():
        if not line.startswith('PLUS03_PERF_V1 '):continue
        try:r=list(map(int,line.split()[1:]))
        except ValueError:continue
        if len(r)==9:rows.append(r)
    if not rows:return 'No five-second R19 in-game readback yet.\n'
    header='map_ms,think_peak_ms,input_peak_ms,control_peak_ms,negative_matches,redirects,smoothing_ticks,g_stamina,sv_catchupTicks'
    (run/'r19.csv').write_text(header+'\n'+''.join(','.join(map(str,r))+'\n' for r in rows))
    c=list(zip(*rows))
    return (f'R19 runtime g_stamina {sorted(set(c[7]))}, sv_catchupTicks {sorted(set(c[8]))} across {len(rows)} windows.\n'
            f'Peak per bot think {max(c[1])} ms, input {max(c[2])} ms, movement inside input {max(c[3])} ms.\n'
            f'Negative matches {sum(c[4])}, route switches {sum(c[5])}, smoothing ticks {sum(c[6])}.\n')

def audit(text,profile,run):
    import csv,re
    desired=dict(re.findall(r'^set\s+(\w+)\s+("[^"]*"|\S+)',profile,re.M))
    actual={};queued={};key=None
    block=re.search(r'R1[56789]_SETTINGS_BEGIN(.*?)R1[56789]_SETTINGS_END',text,re.S)
    for line in block[1].splitlines() if block else []:
        match=re.match(r'"(\w+)" is:"([^"^]*)',line)
        if match:
            key=match[1];actual[key]=match[2]
        elif key and line.startswith('latched:'):
            queued[key]=line.split(':',1)[1].strip().strip('"')
        else:key=None
    wrong=[]
    with (run/'settings.csv').open('w',newline='',encoding='utf8') as f:
        w=csv.writer(f);w.writerow(['name','requested','active','latched','status'])
        for k,v in desired.items():
            v=v.strip('"');status='OK' if actual.get(k)==v else ('pending' if queued.get(k)==v else 'check')
            if status!='OK':wrong.append(k)
            w.writerow([k,v,actual.get(k,'unknown'),queued.get(k,''),status])
    return f'Startup settings matched {len(desired)-len(wrong)}/{len(desired)}. Check {", ".join(wrong) or "none"}.\n'
