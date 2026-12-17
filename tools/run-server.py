"""Start a dedicated URTServerPlus server and its SQLite worker."""
import argparse
import ipaddress
import os
from pathlib import Path
import shutil
import socket
import subprocess
import sys
import time

ROOT=Path(__file__).resolve().parent.parent
MODES={"ffa":0,"ctf":7,"bomb":8}

def arguments():
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--game",type=Path,required=True,help="Urban Terror 4.3.4 installation")
    parser.add_argument("--runtime",type=Path,default=ROOT/"runtime")
    parser.add_argument("--map",default="ut4_casa")
    parser.add_argument("--mode",choices=MODES,default="ffa")
    parser.add_argument("--rate",choices=(20,40),type=int,default=20)
    parser.add_argument("--bind",default="127.0.0.1")
    parser.add_argument("--port",type=int,default=27960)
    parser.add_argument("--public",action="store_true",help="Use dedicated 2 for server listing")
    parser.add_argument("--smoke",action="store_true",help="Check localhost startup, then stop")
    parser.add_argument("--plus-test",action="store_true",help="Apply the R19 Casa CTF profile")
    parser.add_argument("--bots",type=int,choices=range(65),default=4)
    parser.add_argument('--fix-run',action='store_true')
    return parser.parse_args()

def test_commands(q3,count=4,managed=None,state=ROOT):
    """Snapshot the profile before map load and query each value after initialization."""
    profile=ROOT/"plus03-r19.cfg"
    from session20 import effective
    managed=managed or {}
    content=effective(profile.read_text(encoding="ascii"),managed.get('overrides',{}))
    hz=managed.get('hz',20)
    if hz not in (20,40):raise ValueError('Expected 20 or 40 Hz')
    content=content.replace('set sv_fps 20\n',f'set sv_fps {hz}\n')
    if f'set sv_fps {hz}\n' not in content:raise ValueError('Review sv_fps in managed preset')
    # An explicit roster owns all joins, even with a customized profile.
    import re
    content=re.sub(r'^set bot_minplayers .*$', 'set bot_minplayers 0',content,flags=re.M)
    lines=content.splitlines()
    names=[line.split()[1] for line in lines if line.strip().startswith("set ")]
    if len(set(names))!=len(names) or not {"g_stamina","g_plusSprintTurn","bot_minplayers"}<=set(names):
        raise SystemExit("Incomplete or duplicate R19 settings")
    (q3/profile.name).write_text(content,encoding='ascii')
    settings={x.split()[1]:x.split()[2] for x in lines if x.startswith('set ')}
    (q3/'plus16-post.cfg').write_text('set g_stamina '+str(int(settings['g_stamina']))+'\n',encoding='ascii')
    audit="plus03-readback.cfg"
    (q3/audit).write_text("\n".join(["echo R19_SETTINGS_BEGIN",*names,"status","echo R19_SETTINGS_END",""]),encoding="ascii")
    from best14 import Routes
    bots="plus14-bots.cfg"
    cmds=[f"addbot Plus 5 {team} 0 Plus{team[0].upper()}{i//2+1:02d}" for i in range(count) for team in [('blue','red')[i%2]]]
    from labfiles import paced
    cmds=list(paced(cmds,hz))
    (q3/bots).write_text("\n".join(cmds)+"\n",encoding="ascii")
    (q3/"plus14-learned.cfg").write_text(Routes(state).config(),encoding="ascii")
    return ["+set","sv_catchupTicks",str(int(settings["sv_catchupTicks"])),"+exec",profile.name,"+set","sv_maxclients",str(min(64,max(8,count+1))),"+exec","plus14-learned.cfg","+map",managed.get("map","ut4_casa"),"+exec","plus16-post.cfg","+exec",bots,"+exec",audit]


def local_status(port):
    with socket.socket(socket.AF_INET,socket.SOCK_DGRAM) as sock:
        sock.settimeout(1)
        sock.sendto(bytes([255])*4+b"getstatus rc1",("127.0.0.1",port))
        return sock.recv(16384).decode(errors="replace")

def stop_process(process):
    if process is not None and process.poll() is None:
        process.terminate()
        process.wait(timeout=8)

def main():
    args=arguments()
    game=args.game.resolve()
    runtime=args.runtime.resolve()
    if not (game/"q3ut4"/"zUrT43_qvm.pk3").is_file():
        raise SystemExit("Choose an Urban Terror 4.3.4 installation containing q3ut4/zUrT43_qvm.pk3.")
    if runtime in {game, game/"q3ut4"}:
        raise SystemExit("Use a separate runtime directory instead of the game root or its q3ut4 directory.")
    bind=ipaddress.IPv4Address(args.bind)
    if not 1<=args.port<=65535:
        raise SystemExit("Port must be between 1 and 65535.")
    if args.smoke and (not bind.is_loopback or args.public):
        raise SystemExit("The startup smoke check requires a loopback address and no public listing.")
    with socket.socket(socket.AF_INET,socket.SOCK_DGRAM) as test:
        if os.name=='nt':test.setsockopt(socket.SOL_SOCKET,socket.SO_EXCLUSIVEADDRUSE,1)
        test.bind((str(bind),args.port))
    q3=runtime/"q3ut4"
    mailbox=q3/"urt_profiles"
    mailbox.mkdir(parents=True,exist_ok=True)
    database=runtime/"profiles.sqlite3"
    sys.path.insert(0,str(ROOT/'app'))
    from session20 import game_options
    managed=game_options(runtime) if args.plus_test and not args.fix_run else {}
    shared=managed.get('shared_lab') and managed.get('lab_seconds')
    state=runtime.parents[1] if shared else ROOT
    baseline=managed.get('side') in ('S','E') and managed.get('lab_seconds')
    if managed:managed.setdefault('hz',args.rate)
    if managed.get('map') and managed.get('port'):
        database=state/'server-data'/'profiles.sqlite3'
        database.parent.mkdir(exist_ok=True)
    marker=runtime/"stop-urtserverplus.request"
    if marker.exists() and not (managed or args.fix_run):
        marker.unlink()
    (runtime/"Stop server.cmd").write_text(
        '@echo off\ntype nul > "%~dp0stop-urtserverplus.request"\n',encoding="ascii")
    package=ROOT/"zzzz_urtserverplus.pk3"
    if not baseline and not shared:shutil.copyfile(package,q3/package.name)
    sys.path.insert(0,str(ROOT/"personality"))
    from build_personality import build as build_personality
    if shared and not baseline:
        from labfiles import NAMES
        if not all((q3/name).is_file() for name in NAMES):raise RuntimeError('Missing Lab package')
    if not baseline and not shared:build_personality(game,q3/"zzzz_plus_personality.pk3")
    config=q3/"urtserverplus.cfg"
    if not config.exists():
        shutil.copyfile(ROOT/"config"/config.name,config)
    worker=ROOT/"tools/python/profiles.py"
    helper=[sys.executable,"-B","-u",str(worker),str(mailbox),str(database)]
    env=dict(os.environ,PYTHONDONTWRITEBYTECODE="1")
    subprocess.run(helper+["--prepare-bans"],cwd=runtime,env=env,check=True,creationflags=getattr(subprocess,'CREATE_NO_WINDOW',0))
    server_settings=dict(fs_basepath=game,fs_homepath=runtime,
                         dedicated=2 if args.public else 1,vm_game=2,com_hunkMegs=512,
                         net_ip=bind,net_port=args.port,bot_enable=1,com_singlecore=0,sv_hostname="URTServerPlus RC1")
    from platform2411 import ENGINE,stock
    command=[str(stock(game) if baseline and managed["side"]=="S" else ROOT/ENGINE)]
    for name,value in server_settings.items():
        command.extend(["+set",name,str(value)])
    if baseline:
        from bench245 import stock_commands
        from map_catalog import stage
        stage(state,game,runtime)
        command.extend(stock_commands(q3,managed,args.bots))
    elif args.plus_test:
        sys.path.insert(0,str(ROOT/"app"))
        from plusnav import prepare
        home=state/"movement-cache"
        home.mkdir(exist_ok=True)
        for seed in (state/"seed").glob("*.json"):
            if not (home/seed.name).exists():shutil.copyfile(seed,home/seed.name)
        prepare(state/"movement-cache",q3)
        from recovery19 import stage19
        stage19(state,q3)
        if args.mode!="ctf" or args.map!="ut4_casa":
            raise SystemExit("Use the managed CTF profile for map selection")
        import json,re
        from fixrun import stage as stage_fixes
        task=json.loads((runtime/'task.json').read_text()) if args.fix_run else None
        stage_fixes(state,q3,task)
        cmds=test_commands(q3,0 if task else args.bots,managed or {'hz':args.rate},state)
        if task:
            if not bind.is_loopback or args.public or not re.fullmatch('[a-zA-Z0-9_-]+',task['name']):raise SystemExit('Invalid local fix run')
            cmds[cmds.index('+map')+1]=task['name']
            ix=cmds.index('+map')
            cmds[ix:ix]=['+set','g_plusReplay','2','+set','bot_minplayers','0','+set','g_teamAutoJoin','0']
        command.extend(["+exec",config.name]+cmds)
    else:
        command.extend(["+exec",config.name,"+set","g_gametype",str(MODES[args.mode]),
                        "+set","sv_fps",str(args.rate),"+map",args.map])
        # Explicit skill avoids the automatic bot population default.
        if args.mode == "ctf":
            command.extend(["+set", "bot_minplayers", "0", "+set", "g_plusSlot", "0"])
            command.extend(["+addbot", "Plus", "5", "blue", "0"])
    server=service=None
    try:
        with (runtime/"worker-errors.log").open("ab") as errors:
            # Keep console input available to the helper without showing a window.
            hidden=managed or args.fix_run
            si=None
            if hidden and os.name=='nt':
                si=subprocess.STARTUPINFO()
                si.dwFlags|=subprocess.STARTF_USESHOWWINDOW
                si.wShowWindow=0
            server=subprocess.Popen(command,cwd=runtime,env=env,startupinfo=si,creationflags=
                                    getattr(subprocess,'CREATE_NO_WINDOW',0) if args.smoke else getattr(subprocess,'CREATE_NEW_CONSOLE',0),
                                    stdin=subprocess.PIPE if os.name!='nt' and hidden else None,
                                    stdout=subprocess.DEVNULL if os.name!='nt' and managed.get('lab_seconds') else None)
            if hidden and os.name=='nt':
                from control20 import watch
                watch(server)
            service=subprocess.Popen(helper+["--parent-pid",str(server.pid)],cwd=runtime,env=env,
                                     stdout=subprocess.DEVNULL,stderr=errors,creationflags=getattr(subprocess,'CREATE_NO_WINDOW',0))
        if managed and not managed.get("lab_seconds"):
            import threading
            def commands():
                stream=os.fdopen(os.dup(sys.stdin.fileno()),'r',encoding='ascii',errors='replace')
                for line in stream:
                    if server.poll() is not None:break
                    if os.name!='nt':
                        try:server.stdin.write(line.encode());server.stdin.flush()
                        except BrokenPipeError:return
                        continue
                    job=subprocess.run([sys.executable,'-B',str(ROOT/'app/control20.py'),str(server.pid)],input=line,text=True,creationflags=getattr(subprocess,'CREATE_NO_WINDOW',0))
                    if job.returncode:print('Command delivery failed. Use Stop & process to finish.',flush=True)
            threading.Thread(target=commands,daemon=True).start()
        print(f"URTServerPlus server PID {server.pid}, UDP port {args.port}.",flush=True)
        print(f"Runtime and stop shortcut: {runtime}",flush=True)
        if args.smoke:
            end=time.monotonic()+30
            while time.monotonic()<end:
                if server.poll() is not None or service.poll() is not None:
                    break
                try:
                    response=local_status(args.port)
                except OSError:
                    continue
                if f"\\mapname\\{args.map}" in response and database.is_file():
                    print("PASS: requested map running and SQLite initialized.",flush=True)
                    return
                time.sleep(.15)
            raise SystemExit("RC1 startup smoke failed. See the runtime directory.")
        if args.plus_test:
            from perf14 import Meter
            meter=Meter(runtime,args.bots)
        lab=managed.get('lab_seconds')
        if lab:
            from bench245 import Guard
            lean=managed.get('side')=='L'
            check='echo LAB249_BEGIN\ng_gametype\nstatus\necho LAB249_END\n'
            (q3/'lab-check.cfg').write_text(check,encoding='ascii')
            (q3/'lab-start.cfg').write_text('sv_fps\n'+('echo LAB_RECORDING_PAUSED\nset logfile 0\n' if lean else ''),encoding='ascii')
            (q3/'lab-end.cfg').write_text(('set logfile 2\necho LAB_RECORDING_RESUMED\n' if lean else '')+check+'sv_fps\n',encoding='ascii')
            def deliver(cmd):
                if os.name!='nt':
                    server.stdin.write((cmd+'\n').encode());server.stdin.flush()
                    return
                subprocess.run([sys.executable,'-B',str(ROOT/'app/control20.py'),str(server.pid)],input=cmd+chr(10),text=True,creationflags=getattr(subprocess,'CREATE_NO_WINDOW',0),timeout=5,check=True)
            def query_rate():deliver('exec lab-start.cfg' if clock.ready is None else 'exec lab-end.cfg')
            clock=Guard(runtime,managed,server,args.bots,local_status,query_rate,lambda:deliver('exec lab-check.cfg'))
        while server.poll() is None and not marker.exists():
            if args.plus_test and (not lab or (clock.ready is not None and clock.checked is None)):meter.sample(server)
            if lab and clock.tick(time.monotonic()):
                marker.touch()
                break
            if service.poll() is not None:
                raise SystemExit("SQLite worker stopped. See worker-errors.log.")
            time.sleep(.45)
    finally:
        if server and server.poll() is None and marker.exists() and (managed or args.fix_run):
            try:
                if os.name!='nt':
                    server.stdin.write(b'quit\n');server.stdin.flush()
                else:subprocess.run([sys.executable,'-B',str(ROOT/'app/control20.py'),str(server.pid)],input='quit'+chr(10),text=True,creationflags=getattr(subprocess,'CREATE_NO_WINDOW',0),timeout=4)
                server.wait(timeout=10)
            except (OSError,subprocess.TimeoutExpired):
                if lab:(runtime/'forced').touch()
                print('Server did not exit normally. Last samples may be missing.',flush=True)
        if 'meter' in locals():meter.flush()
        stop_process(server)
        if service is not None and service.poll() is None:
            try:
                service.wait(timeout=6)
            except subprocess.TimeoutExpired:
                stop_process(service)

if __name__=="__main__":
    main()
