"""Run an isolated RC1 bot session and summarize its console log after shutdown."""
from platform2411 import default_game
from pathlib import Path
from datetime import datetime
import subprocess,sys,os
install=Path(__file__).resolve().parent.parent
root=install
if sys.argv[4:]==['--lab']:
    root=Path.cwd().resolve()
    if sys.argv[3]!='test' or not (root/'sessions/test/managed.json').is_file():raise ValueError('Missing Lab workspace')
game=Path(sys.argv[1] if len(sys.argv)>1 and sys.argv[1] else default_game())
if not (game/'q3ut4/zUrT43_qvm.pk3').is_file():
    game=Path(input('Urban Terror installation folder containing q3ut4: ').strip().strip('"'))
run=root/'sessions'/(sys.argv[3] if len(sys.argv)>3 else datetime.now().strftime('%Y%m%d-%H%M%S-%f'))
from session20 import game_options
managed=game_options(run)
port=str(managed.get('port',27970))
print(f'Connect to 127.0.0.1:{port}. Type quit in server console to finish.',flush=True)
from live_maps import Monitor
from map_catalog import stage
from planner16 import stage_plans
stage_plans(root,run)
try:stage(root,game.resolve(),run)
except Exception as exc: print('Generated AAS staging skipped',exc)
monitor=Monitor(root,game.resolve(),run)
print('Local replay profile records player positions, facing and game inputs. Inform participants before play.',flush=True)
print("Open Movement-Atlas.html in this folder for live movement maps.",flush=True)
defer=os.getenv('PLUS_DEFER_ATLAS')=='1'
if defer:print('Atlas processing deferred until shutdown for comparison.',flush=True)
else:monitor.start()
try:
    result=subprocess.run([sys.executable,'-B',install/'tools/run-server.py','--game',game.resolve(),'--runtime',run,'--plus-test','--mode','ctf','--port',port,'--bots',sys.argv[2] if len(sys.argv)>2 else '4'], **(dict(stdin=sys.stdin,stdout=sys.stdout,stderr=sys.stderr) if managed else {}))
finally:
    if defer:
        monitor.stop_flag.set()
        monitor.start()
    monitor.finish()
for log in run.rglob('qconsole.log'):
    report=subprocess.check_output([sys.executable,'-B',install/'app/bot01_analyze.py',log],text=True)
    samples=[]
    data=log.read_text(errors='replace')
    for line in data.splitlines():
        if 'BOTPRED ' not in line: continue
        try:
            row=list(map(int,line.split('BOTPRED ',1)[1].split()))
            if len(row)==7: samples.append(row)
        except ValueError: pass
    report+='\nBOTPRED successful forecasts: '+str(len(samples))+'\n'
    for mode in (0,1):
        rows=[r for r in samples if bool(r[2])==bool(mode)]
        if rows:
            report+=f'mode={mode} samples={len(rows)} nonzero={sum(any(r[4:]) for r in rows)} mean_horizon_ms={sum(r[3] for r in rows)/len(rows):.2f}\n'
    from plus03_analyze import summarize,route_report
    from plusnav import merge
    cache_ok=True
    try: report+="\n"+merge(root/"movement-cache",data)+"\n"
    except (OSError,ValueError,TypeError,KeyError) as exc: cache_ok=False;report+="\nCache skipped "+str(exc)+"\n"
    report+=f"Remembered selections {data.count('PLUS03_HINT_V1')}\n"
    report+="\n".join(l for l in data.splitlines() if l.startswith("PLUS03_MAP_V1_"))+"\n"
    report+='\n'+summarize(data)
    from speed17 import speed_report
    report+=speed_report(data,run)
    from report15 import timing
    from detail16 import detail,audit
    cfg=(log.parent/'plus03-r19.cfg')
    if not cfg.exists():cfg=install/'plus03-r19.cfg'
    report+=audit(data,cfg.read_text(),run)
    report+="\n"+detail(data,run)
    report+='\n'+timing(data,run)
    report+=route_report(data,cfg.read_text())
    from recovery19 import finish19
    report+=finish19(root,run,data)
    (run/'summary.txt').write_text(report,encoding='utf8')
    if managed:print('Session report saved in summary.txt')
    else:print(log,report,sep='\n')
if not (run/'summary.txt').exists(): print('No qconsole.log found under',run)
try:
    from replay18 import export
    pages=export(run,game.resolve())
    if pages:print('Open the HTML recordings in',run/'review')
    else:print('No playable frames captured. Check g_plusReplay and PLUS18_RECORD_ON in qconsole.log')
except Exception as exc:
    print('Replay export failed. Keep plus18.bin and use Rebuild-Replay.cmd.',exc)
if managed and locals().get('cache_ok',False) and managed.get('compress',True) and result.returncode==0 and (run/'summary.txt').exists():
    try:
        from quiet22 import archive
        archive(run/'q3ut4/qconsole.log')
    except OSError as exc:print('Warning: log compression failed',exc)
sys.exit(result.returncode)
