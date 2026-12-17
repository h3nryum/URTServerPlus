"""Rate-aware local comparisons and portable sample summaries."""
import platform2411
import csv,statistics,math,io,html,re,json,time,subprocess,sys,zipfile,hashlib
from pathlib import Path
from plusnav import atomic
from quiet22 import lines
P=(.1,1,5,10,25,50,75,90,95,99,99.9)
SIDES={'S':'Stock engine + stock game','E':'Plus engine + stock game','P':'Plus engine + Plus game'}
def distribution(values):
    x=sorted(v for v in values if math.isfinite(v))
    if not x:return {}
    def quantile(p):
        a=p*(len(x)-1)/100;i=int(a)
        return x[i]+(a-i)*(x[min(i+1,len(x)-1)]-x[i])
    data=dict(samples=len(x),minimum=x[0],mean=statistics.fmean(x),sd=statistics.pstdev(x),maximum=x[-1])
    data.update({'P'+str(p):quantile(p) for p in P})
    return {k:round(v,4) for k,v in data.items()}

def counts(root):
    text=(root/'lab-bots.txt').read_text(encoding='utf-8-sig').strip()
    values=list(dict.fromkeys(int(x) for x in re.split(r'[,\s]+',text)))
    if any(n<0 or n>64 for n in values):raise ValueError('lab-bots.txt accepts whole bot counts from 0 through 64.')
    return ','.join(map(str,values))

def logging_jobs(jobs,matrix):
    # Use identical gameplay overrides for each Plus pair.
    out=[]
    for job in jobs:
        if matrix and job['side']!='P':
            out.append(job);continue
        for side in ('LP' if job['repeat']%2 else 'PL'):
            vals=job['overrides'].copy()
            for key in ('g_plusTiming','g_plusRecord','g_plusPerceptionTrace','g_plusReplay','g_plusScoreTrace','g_botPredictLog','g_botDiag'):
                vals[key]='1' if side=='P' else '0'
            vals['g_plusTraceSlot']='-2'
            out.append(dict(job,side=side,overrides=vals,logging='full' if side=='P' else 'off'))
    if len(out)>128:raise ValueError('Limit the queue to 128 trials including logging comparisons.')
    return out

def rates(jobs,rate,matrix):
    seq=[]
    for j in jobs:
        for hz in ((20,40) if rate=='Both' else (int(rate),)):
            if hz not in (20,40):raise ValueError('Select 20 or 40 Hz.')
            for side in (('SEP' if j['repeat']%2 else 'PES') if matrix else j['side']):
                seq.append(dict(j,hz=hz,side=side,overrides={} if side in 'SE' else j['overrides']))
    if len(seq)>128:raise ValueError('Use fewer than 129 trials per batch.')
    return seq

def stock_check(game,root):
    exe=platform2411.stock(game)
    if not exe.is_file():raise ValueError('Stock comparison needs the native stock dedicated server in the selected game folder.')
    def digest(p):return hashlib.sha256(p.read_bytes()).hexdigest()
    if digest(exe)==digest(root/platform2411.ENGINE):raise ValueError('The stock executable matches Plus. Select a clean stock folder.')
    q=game/'q3ut4'
    if (q/'vm/qagame.qvm').exists():raise ValueError('Loose game module found. Select a clean stock folder.')
    for pk in q.glob('*.pk3'):
        try:
            with zipfile.ZipFile(pk) as z:
                found=any(n.lower()=='vm/qagame.qvm' for n in z.namelist())
        except zipfile.BadZipFile:raise ValueError('Cannot inspect '+pk.name)
        if found!=(pk.name.lower()=='zurt43_qvm.pk3'):raise ValueError('Unexpected gameplay package contents in '+pk.name+'. Select a clean game folder.')
    return {'stock_engine':digest(exe),'stock_package':digest(q/'zUrT43_qvm.pk3'),'plus_engine':digest(root/platform2411.ENGINE),'plus_package':digest(root/'zzzz_urtserverplus.pk3')}

def stock_commands(q,opts,n):
    hz=opts['hz']
    if hz not in (20,40):raise ValueError('Bad rate')
    settings=dict(sv_fps=hz,sv_maxclients=min(64,max(8,n+1)),timescale=1,g_gametype=7,logfile=2,logfileName='qconsole.log',g_warmup=0,g_doWarmup=0,bot_minplayers=0,g_spSkill=5,timelimit=0,capturelimit=0,fraglimit=0)
    (q/'bench.cfg').write_text(''.join(f'set {k} {v}\n' for k,v in settings.items()),encoding='ascii')
    from labfiles import paced
    (q/'roster.cfg').write_text('set g_stamina 2\n'+'\n'.join(paced([f"addbot Tiger 5 {('blue','red')[i%2]} 0 Lab{i:02d}" for i in range(n)],hz))+'\n',encoding='ascii')
    return ['+exec','bench.cfg','+map',opts['map'],'+exec','roster.cfg']

def diagnose(reply,name,n):
    rows=reply.strip('\0\r\n').splitlines()
    if len(rows)<2 or 'statusresponse' not in rows[0].lower():return 'Invalid local status response'
    fields=rows[1].lstrip('\\').split('\\')
    info={k.lower():v.strip() for k,v in zip(fields[::2],fields[1::2])}
    mode=info.get('g_gametype') or info.get('gametype')
    count=len([x for x in rows[2:] if x.strip()])
    return mismatch(info.get('mapname'),mode,count,name,n)

def mismatch(actual,mode,total,name,n):
    if not actual:return 'Map missing from status'
    if actual.lower()!=name.lower():return f'Map {actual} • expected {name}'
    if mode is None:return 'Game mode missing from status'
    if mode.lower() not in ('7','ctf'):return f'Game mode {mode} • expected CTF (7)'
    if total!=n:return f'Roster {total} • expected {n}'
    return ''

def check_status(reply,name,n):
    return not diagnose(reply,name,n)

def console_result(data,name,n):
    """Only consider a complete fresh console block from this query."""
    text=re.sub(r'\^[0-9]','',data.decode(errors='replace')).replace('\r','')
    blocks=re.findall(r'(?m)^LAB249_BEGIN[ \t]*\n([\s\S]*?)^LAB249_END[ \t]*(?:\n|$)',text)
    if not blocks:return None
    text=blocks[-1]
    game=re.search(r'(?im)^"g_gametype"\s+is:\s*"([^"]+)"',text)
    m=re.search(r'(?im)^map:\s*(\S+)',text)
    if not re.search(r'(?im)^\s*num\s+score\s+ping\s+name',text):return 'No roster header in console status'
    rows=re.findall(r'(?m)^\s*\d+\s+-?\d+\s+\S+[^\n]*',text)
    bots=sum(bool(re.search(r'(?i)\sbot\s+\d+\s+\d+\s*$',row)) for row in rows)
    reason=mismatch(m[1] if m else None,game[1] if game else None,len(rows),name,n)
    if not reason and bots!=n:return f'Only {bots} of {n} slots confirmed as bots'
    return reason

def rate_value(data):
    hits=re.findall(rb'(?im)^"sv_fps"\s+is:\s*"(\d+)(?:\^\d)?"',data)
    return int(hits[-1]) if hits else None

class Guard:
    """Query the live engine after it has had time to clamp the requested rate."""
    def __init__(self,run,opts,proc,n,status,command,probe=None):
        self.probe=probe;self.pending=None;self.reason="Waiting for local server";self.warned=False
        self.run=run;self.opts=opts;self.proc=proc;self.n=n;self.status=status;self.command=command
        self.start=time.monotonic();self.ready=None;self.next=self.start+6;self.checked=None;self.seen=None;self.misses=0
    def note(self,reason):
        if reason==self.reason:return
        self.reason=reason
        with (self.run/'verification.log').open('a',encoding='utf8') as out:out.write(reason+'\n')
    def finish(self,reason,now):
        atomic(self.run/'end.json',json.dumps(dict(reason=reason,actual_hz=self.seen,elapsed=now-self.ready if self.ready else 0)).encode())
        return True
    def tick(self,now):
        if now<self.next:return False
        if self.ready is None and now-self.start>90:return self.finish('Startup • '+self.reason,now)
        log=self.run/'q3ut4/qconsole.log'
        if self.ready is None and log.is_file():
            with log.open('rb') as stream:
                stream.seek(getattr(self,'overflow_offset',0))
                chunk=stream.read(2097152)
                self.overflow_offset=max(0,stream.tell()-32)
            if b'Server command overflow' in chunk:
                return self.finish('Server command overflow during roster setup',now)
        if self.pending is not None:
            with log.open('rb') as f:
                f.seek(self.start_offset);issue=console_result(f.read(),self.opts['map'],self.n)
            if issue is None:
                if now-self.pending>8:return self.finish('No console status readback • '+self.reason,now)
                return False
            self.pending=None
            if issue:
                self.note(issue);self.next=now+3;return False
            self.note('Confirmed console map, CTF and '+str(self.n)+' bot slots')
            return self.begin_rate(now,log)
        if self.checked is not None:
            log=self.run/'q3ut4/qconsole.log'
            if log.exists():
                with log.open('rb') as f:
                    f.seek(self.offset);chunk=f.read();self.seen=rate_value(chunk)
                    if self.probe and self.ready is not None:
                        issue=console_result(chunk,self.opts['map'],self.n)
                        if issue is None:
                            if now-self.checked>8:return self.finish('Missing final console status',now)
                            return False
                        if issue:return self.finish('Final check • '+issue,now)
                    if self.opts.get('side')=='L':
                        token=b'LAB_RECORDING_PAUSED' if self.ready is None else b'LAB_RECORDING_RESUMED'
                        if token not in chunk:self.seen=None
                        elif self.ready is None:self.frozen=f.tell()
            if self.seen is None:
                if now-self.checked>8:return self.finish('No live rate readback',now)
                return False
            if self.seen!=self.opts['hz']:return self.finish(f'Unsupported at {self.opts["hz"]} Hz • observed {self.seen} Hz',now)
            self.checked=None
            if self.ready is None:
                self.ready=now;(self.run/'ready').touch()
            else:return self.finish('complete',now)
        try:issue=diagnose(self.status(self.opts['port']),self.opts['map'],self.n)
        except OSError as exc:issue='No UDP response on port '+str(self.opts['port'])+' • '+str(exc)
        if self.probe and self.ready is None:
            if not log.exists():
                self.note('Waiting for qconsole.log • '+(issue or 'UDP ready'));self.next=now+2;return False
            if issue:self.note(issue)
            self.start_offset=log.stat().st_size;self.pending=now
            try:self.probe()
            except (OSError,subprocess.SubprocessError):
                self.pending=None;self.note('Console command delivery failed');self.next=now+3
            return False
        if issue:
            self.note(issue);self.misses+=1
            if self.ready is None:self.next=now+2;return False
            if self.misses>=3 and not self.probe:return self.finish(issue,now)
            if self.misses>=3 and issue.startswith(('Map ','Roster ','Game mode ')) and 'missing' not in issue:return self.finish(issue,now)
        else:self.misses=0
        if self.ready is None or now-self.ready>=self.opts['lab_seconds']:
            return self.begin_rate(now,log)
        self.next=min(now+10,self.ready+self.opts['lab_seconds'])
        return False
    def begin_rate(self,now,log):
        if not log.exists():self.note('Missing qconsole.log');self.next=now+1;return False
        if self.opts.get('side')=='L' and self.ready is not None and log.stat().st_size!=self.frozen:
            return self.finish('Unexpected console log writes during off trial',now)
        self.offset=log.stat().st_size;self.seen=None;self.checked=now
        try:self.command()
        except (OSError,subprocess.SubprocessError):return self.finish('Rate query failed',now)
        return False

def samples(run):
    out={}
    for filename,columns in [('performance.csv',['core_percent','rss_MiB','read_KiB_s','write_KiB_s']),('frame-timing.csv',['max_gap_ms','max_game_ms','max_bot_ms']),('hops.csv',['landing_change'])]:
        if not (run/filename).exists():continue
        with (run/filename).open() as f:rows=list(csv.DictReader(f))
        for k in columns:
            data=[float(r[k]) for r in rows if r.get(k)]
            if data:out[k]=distribution(data)
    return out

def stock_metrics(run):
    s=samples(run)
    if 'core_percent' not in s:return dict(status='No CPU samples')
    with lines(run/'q3ut4/qconsole.log') as f:captures=sum('FlagCaptureTime:' in l for l in f)
    return dict(status='OK',cpu=s['core_percent']['mean'],peak_MiB=s['rss_MiB']['maximum'],captures=captures)

def detail(dest,rows):
    records=[]
    for row in rows:
        p=dest/row['trial']/'sessions/test/percentiles.json'
        if p.exists() and row['status']=='OK':
            for k,v in json.loads(p.read_text()).items():
                records.append(dict(trial=row['trial'],map=row['map'],bots=row['bots'],Hz=row.get('hz',20),metric=k,**v))
    if not records:return ''
    buf=io.StringIO();w=csv.DictWriter(buf,list(records[0]));w.writeheader();w.writerows(records)
    atomic(dest/'percentiles.csv',buf.getvalue().encode('utf-8-sig'))
    def cells(items,t):return '<tr>'+''.join(f'<{t}>{html.escape(str(x))}</{t}>' for x in items)+'</tr>'
    return '<h2>Sample distributions</h2><p>P10 and P90 bracket the middle 80%. CPU, working set and process I/O use periodic samples. Plus timing columns are maxima per reporting window, not individual frame percentiles. Small samples make tail estimates noisy. A missing metric means unavailable.</p><div><table>'+cells(records[0],'th')+''.join(cells(r.values(),'td') for r in records)+'</table></div>'

def timeline(run):
    """Keep full-resolution process samples local and inspectable offline."""
    with (run/'performance.csv').open() as f:
        rows=list(csv.DictReader(f))
    if not rows:return
    data=[[float(row[k]) if row.get(k) else None for k in ('seconds','core_percent','rss_MiB','read_KiB_s','write_KiB_s')] for row in rows]
    page="""<!doctype html><meta charset=utf-8><title>Server process timeline</title>
<style>body{margin:5vw;background:#101713;color:#d9ebdf;font:16px system-ui}canvas{background:#1b2d22;width:100%;height:320px}input{width:100%;accent-color:#acdb65}output{display:block;margin:1em 0;color:#c2f894}select{padding:8px}</style>
<h1>Server process timeline</h1><p>Elapsed time from process startup. Hover or drag the slider to inspect a sample.</p>
<select id="choice"><option>CPU % of one core</option><option>Working set MiB</option><option>Read KiB/s</option><option>Write KiB/s</option></select>
<output id="value"></output><canvas width="1600" height="400"></canvas><input type="range" min="0" value="0">
<script>const a=DATA,c=document.querySelector('canvas'),p=c.getContext('2d'),sel=document.querySelector('select'),r=document.querySelector('input'),o=document.querySelector('output');
r.max=a.length-1;
function draw(){const k=sel.selectedIndex+1,m=Math.max(.01,...a.map(v=>v[k]||0)),t=a[0][0],dt=Math.max(.01,a.at(-1)[0]-t),x=v=>1598*(v[0]-t)/dt+1;
p.clearRect(0,0,1600,400);p.strokeStyle='#ace677';p.lineWidth=2;p.beginPath();for(const v of a)if(v[k]!=null)p.lineTo(x(v),390-375*v[k]/m);p.stroke();
let v=a[r.value];p.fillStyle='white';p.fillRect(x(v),0,2,400);o.textContent=v[0]+' s   •   '+(v[k]??'Unavailable')+'   /   '+sel.value+'   •   '+a.length+' samples'}
c.onpointermove=e=>{r.value=Math.round((a.length-1)*e.offsetX/c.clientWidth);draw()};sel.onchange=r.oninput=draw;draw()</script>"""
    atomic(run/'timeline.html',page.replace('DATA',json.dumps(data,allow_nan=False)).encode())
