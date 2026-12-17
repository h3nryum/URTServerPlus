"""Reproducible managed CTF trials. Each run owns its own learning and user data."""
import statistics,csv,io,json,re,shutil,subprocess,sys,time,html
from pathlib import Path
from collections import Counter
from plusnav import atomic
from labfiles import INSTALL,packages

LOCK={'timelimit':'0','capturelimit':'0','fraglimit':'0','g_plusTiming':'1','g_plusRecord':'1','timescale':'1'}
def write(path,obj):
    atomic(path,json.dumps(obj,indent=2).encode())

class Clock:
    """Stop locally even if the launcher disappears. Wait for an actual timing sample."""
    def __init__(self,path,name,seconds,now):
        self.path=path;self.name=name;self.duration=seconds;self.start=now
        self.ready=None;self.offset=0;self.seen=False
    def tick(self,now):
        def end(reason):
            write(self.path/'end.json',dict(reason=reason,elapsed=round(now-self.ready,2) if self.ready is not None else 0))
            return True
        try:
            with (self.path/'q3ut4/qconsole.log').open('rb') as f:
                if f.seek(0,2)<self.offset:return end('log reset')
                f.seek(self.offset)
                for raw in f:
                    if not raw.endswith(b'\n'):break
                    self.offset+=len(raw)
                    if raw.startswith(b'Server: '):
                        if self.seen or raw.strip().split()[1:]!=[self.name.encode()]:return end('map changed')
                        self.seen=True
                    if self.seen and raw.startswith(b'PLUS03_TIME_V1 '):
                        self.last=now
                        if self.ready is not None:continue
                        self.ready=now
                        (self.path/'ready').touch()
        except (FileNotFoundError,PermissionError):pass
        if self.ready is None:
            if now-self.start>=120:return end('startup timeout')
        elif now-self.last>30:return end('timing feed stopped')
        elif now-self.ready>=self.duration:return end('complete')
        return False

def plan(names,counts,minutes,repeats,a,b):
    maps=list(dict.fromkeys(re.split(r'[,\s]+',names.strip())))
    bots=list(dict.fromkeys(int(i) for i in re.split(r'[,\s]+',counts.strip())))
    if any(not re.fullmatch(r'[A-Za-z0-9_+-]{1,80}',m) for m in maps):raise ValueError('Enter map names separated by commas.')
    if any(n<0 or n>64 for n in bots):raise ValueError('Enter whole bot counts from 0 through 64.')
    if not 1<=minutes<=720 or not 1<=repeats<=20:raise ValueError('Use 1–720 minutes and 1–20 repetitions.')
    if len(maps)*len(bots)*repeats*(2 if b is not None else 1)>128:raise ValueError('Limit each queue to 128 trials.')
    if b is not None and a==b:raise ValueError('A and B have identical settings. Choose a different comparison.')
    return [dict(map=m,bots=n,repeat=r,side=k,seconds=minutes*60,overrides=a if k=='A' else b)
            for r in range(1,repeats+1) for m in maps for n in bots
            for k in ('A' if b is None else 'AB' if r%2 else 'BA')]

def snapshot(root,dest):
    dest.mkdir()
    (dest/'movement-cache').mkdir()
    for name in ('movement-cache','seed','route-plans','failure-zones','manual-fixes','generated-aas'):
        if (root/name).is_dir():shutil.copytree(root/name,dest/name,dirs_exist_ok=True,ignore=shutil.ignore_patterns('__pycache__','*.log','*.sqlite3'))


def measure(run,job):
    text=(run/'summary.txt').read_text(encoding='utf8')
    perf=(run/'performance.txt').read_text() if (run/'performance.txt').exists() else ''
    def find(expr,source=text,cast=int):
        m=re.search(expr,source)
        return cast(m[1]) if m else None
    def total(expr):return sum(map(int,re.findall(expr,text)))
    frames=[]
    if (run/'frame-timing.csv').exists():
        with (run/'frame-timing.csv').open() as f:frames=list(csv.DictReader(f))
    intervals=sum(int(x['intervals']) for x in frames)
    gaps=sum(int(x['gaps_ge_80ms']) for x in frames)
    with (run/'settings.csv').open() as f:settings=list(csv.DictReader(f))
    bad=[r['name'] for r in settings if r['status']!='OK']
    slots=find(r'(\d+) distinct slots recorded')
    gains=[]
    if (run/'hops.csv').is_file():
        with (run/'hops.csv').open() as f:
            gains=[int(row['landing_change']) for row in csv.DictReader(f) if row['event']=='landing' and row['landing_change']]
    hot=Counter()
    with (run/'recovery19.csv').open() as f:
        for row in csv.DictReader(f):
            if row['stage']=='6':hot[row['area']]+=1
    cpu=find(r'Server CPU ([\d.]+)',perf,float)
    reason=[]
    if not settings or bad:reason.append('check settings '+', '.join(bad))
    if (slots or 0)!=job['bots']:reason.append('movement slots '+str(slots))
    if (job['bots'] and not intervals) or cpu is None:reason.append('missing timing or CPU')
    if job['bots'] and not any('3s stalls' in line for line in text.splitlines()):reason.append('missing watchdog summary')
    return dict(status=' / '.join(reason) or 'OK',cpu=cpu,peak_MiB=find(r'working set ([\d.]+)',perf,float),
        gaps_10k=round(10000*gaps/intervals,2) if intervals else None,max_gap_ms=max((int(x['max_gap_ms']) for x in frames),default=None),
        stalls_3s=find(r'3s stalls (\d+)'),stalls_12s=find(r'12s stalls (\d+)'),critical=find(r'30s critical reports .*?\) (\d+)'),
        recoveries=total(r'recovery starts (\d+)'),captures=total(r'timed captures (\d+)'),diversions=total(r'team risk diversions (\d+)'),
        routes=total(r'\| selections (\d+)'),route_failures=total(r'move failure (\d+)'),landings=total(r'landed (\d+)'),median_hop_gain=statistics.median(gains) if gains else None,hotspots=' · '.join('A'+k+' ×'+str(v) for k,v in hot.most_common(3)))

def compare(rows):
    groups={}
    for x in rows:
        if x['status']=='OK':groups.setdefault((x['map'],x['bots'],x['repeat'],x.get('hz',20)),{})[x['side']]=x
    result=[]
    for (m,n,r,hz),pair in groups.items():
        for left,right in ('AB','SP','SE','EP','LP'):
            if left not in pair or right not in pair:continue
            a,b=pair[left],pair[right]
            result.append(dict(map=m,bots=n,repeat=r,hz=hz,change=right+' minus '+left,**{k:round(b[k]-a[k],4) for k in a if k not in ('bots','repeat','seconds','hz','observed') and isinstance(a[k],(float,int)) and isinstance(b.get(k),(float,int))}))
    return result

def report(dest,rows):
    def table(data,name):
        if not data:return '<p>No complete pairs yet.</p>'
        keys=list(dict.fromkeys(k for x in data for k in x))
        out=io.StringIO();w=csv.DictWriter(out,keys);w.writeheader();w.writerows(data)
        atomic(dest/(name+'.csv'),out.getvalue().encode('utf-8-sig'))
        def cells(values,tag):
            return '<tr>'+''.join(f'<{tag}>'+html.escape(str(v if v is not None else '—'))+f'</{tag}>' for v in values)+'</tr>'
        return '<div><table>'+cells(keys,'th')+''.join(cells([x.get(k) for k in keys],'td') for x in data)+'</table></div>'
    page="""<!doctype html><meta charset=utf-8><title>URTServerPlus • Lab</title>
<style>body{background:#101713;color:#e0ebe4;font:15px system-ui;margin:4%}h1,th{color:#ace677}
div{overflow:auto}table{border-collapse:collapse;font-variant-numeric:tabular-nums}
td,th{padding:12px;border-bottom:1px solid #334437;white-space:nowrap;text-align:right}tr:hover,th{background:#203126}small{letter-spacing:3px}</style>
<small>URTSERVERPLUS &nbsp; / &nbsp; PERFORMANCE LAB</small><h1>Paired changes by rate</h1>
<p>S = stock engine and game. E = Plus engine with stock game. P = full Plus. In logging tests L = Plus recording off, P = recording on. P minus L shows the recording overhead. Missing game telemetry is expected on L. S and E use Tiger, P uses Plus. A and B are feature tests. Only validated pairs at matching rates. Negative CPU, gap and stall changes favor B. Positive captures favor B. One run can be noisy.</p>"""
    if any(r.get('routes')==0 for r in rows):
        page+='<p>At least one trial recorded no route selections. Check route plans before judging team tactics.</p>'
    page+=table(compare(rows),'changes')+'<h2>Trials</h2>'+table(rows,'trials')
    page+='<p>Median hop gain is the change in horizontal speed between request and landing in game units per second. CPU is percent of one logical core. Gaps count intervals ≥80 ms per 10,000. Hotspots count 12-second stall reports by AAS area. Critical reports repeat every 30 seconds. Totals include warm-up.</p><h2>Queue and overrides</h2><pre>'+html.escape((dest/'plan.json').read_text())+'</pre>'
    links=[f'<a style="color:#bdec86" href="{x["trial"]}/sessions/test/timeline.html">{x["trial"]}</a>' for x in rows if (dest/x['trial']/'sessions/test/timeline.html').exists()]
    if links:page+='<h2>Process timelines</h2>'+' &nbsp; '.join(links)
    from bench245 import detail
    atomic(dest/'report.html',(page+detail(dest,rows)).encode())

def trial(base,game,port,job,cancel,notify):
    run=base/'sessions/test';run.mkdir(parents=True)
    write(run/'managed.json',dict(shared_lab=True,map=job['map'],port=port,hz=job.get('hz',20),side=job['side'],overrides=job['overrides'],compress=True,lab_seconds=job['seconds']))
    args=[sys.executable,'-B','-u',str(INSTALL/'app/start.py'),str(game),str(job['bots']),'test','--lab']
    stock=job['side'] in ('S','E')
    if stock:args=[sys.executable,'-B','-u',str(INSTALL/'tools/run-server.py'),'--game',str(game),'--runtime',str(run),'--plus-test','--mode','ctf','--port',str(port),'--bots',str(job['bots'])]
    with packages(base,game,job['side']), (run/'launcher.log').open('w',encoding='utf8') as out:
        proc=subprocess.Popen(args,cwd=base,stdout=out,stderr=subprocess.STDOUT,stdin=subprocess.DEVNULL,creationflags=getattr(subprocess,'CREATE_NO_WINDOW',0))
        begin=time.monotonic();ready=None
        while proc.poll() is None:
            now=time.monotonic()
            if (run/'ready').exists() and ready is None:ready=now
            marker=run/'stop-urtserverplus.request'
            if cancel.is_set() or now-begin>job['seconds']+180:marker.touch(exist_ok=True)
            info='Starting'
            if ready is None and (run/'verification.log').is_file():
                detail=(run/'verification.log').read_text(encoding='utf8',errors='replace').splitlines()
                if detail:info=detail[-1]
            notify('Processing' if marker.exists() else info if ready is None else f"{max(0,job['seconds']-int(now-ready))} s remaining")
            time.sleep(1)
    if cancel.is_set():return dict(status='Cancelled')
    if proc.returncode or (run/'forced').exists():return dict(status='Launch or shutdown failed')
    if not (run/'end.json').exists():return dict(status='Ended early')
    result=json.loads((run/'end.json').read_text())
    if result['reason']!='complete':return dict(status=result['reason'])
    from bench245 import samples,stock_metrics,timeline
    if (run/'performance.csv').is_file():timeline(run)
    write(run/'percentiles.json',samples(run))
    if job['side']=='L':
        with (run/'settings.csv').open(encoding='utf8') as f:checks=list(csv.DictReader(f))
        if not checks or any(x['status']!='OK' for x in checks):return dict(status='Off trial settings mismatch')
        values=samples(run)
        if not values.get('core_percent'):return dict(status='Missing process samples')
        if any(x.stat().st_size>128 for x in run.rglob('plus18.bin')):return dict(status='Unexpected replay data')
        metrics=dict(status='OK',cpu=values['core_percent']['mean'],peak_MiB=values['rss_MiB']['maximum'])
    elif stock:
        from quiet22 import archive
        metrics=stock_metrics(run);archive(run/'q3ut4/qconsole.log')
    else:metrics=measure(run,job)
    for key,values in json.loads((run/'percentiles.json').read_text()).items():
        label={'core_percent':'cpu','rss_MiB':'ram'}.get(key,key)
        for stat in ('P10','P90','P99'):
            metrics[label+'_'+stat]=values[stat]
    if job.get('logging')=='full' and job['bots'] and not any(x.stat().st_size>128 for x in run.rglob('plus18.bin')):
        metrics['status']='Missing replay data'
    return dict(metrics,observed=result['actual_hz'])

def execute(root,dest,game,port,jobs,cancel,notify,runner=trial):
    dest.mkdir(parents=True,exist_ok=True)
    cache=dest/'.lab-cache'
    cache.mkdir()
    try:return _execute(root,dest,game,port,jobs,cancel,notify,runner)
    finally:shutil.rmtree(cache)

def _execute(root,dest,game,port,jobs,cancel,notify,runner):
    seed=dest/'.lab-cache/seed';snapshot(root,seed)
    if any(j['side']=='S' for j in jobs):
        from bench245 import stock_check
        write(dest/'builds.json',stock_check(game,root))
    write(dest/'plan.json',jobs)
    rows=[]
    for i,job in enumerate(jobs,1):
        if cancel.is_set():break
        key=f"{i:03d}-{job['side']}"
        def update(msg):notify(f"{i}/{len(jobs)}   •   {job['map']}   /   {job['bots']} bots   /   {job.get('hz',20)} Hz   /   {job['side']}   •   {msg}",None)
        update('Preparing private workspace')
        base=dest/key
        shutil.copytree(seed,base)
        if cancel.is_set():break
        try:metrics=runner(base,game,port,job,cancel,update)
        except (OSError,ValueError,KeyError,IndexError,csv.Error) as exc:
            metrics=dict(status='Error '+str(exc))
        row=dict(trial=key,**{k:v for k,v in job.items() if k!='overrides'},**metrics)
        rows.append(row);report(dest,rows);notify(key,row)
        if metrics['status']!='OK' and metrics['status'].startswith(('Error','Launch','Ended')):break
    return f"{'Cancelled' if cancel.is_set() else 'Finished'}   •   {len(rows)}/{len(jobs)} trials   •   {len(compare(rows))} valid pairs"
