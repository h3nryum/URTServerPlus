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
    return parser.parse_args()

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
        test.setsockopt(socket.SOL_SOCKET,socket.SO_EXCLUSIVEADDRUSE,1)
        test.bind((str(bind),args.port))
    q3=runtime/"q3ut4"
    mailbox=q3/"urt_profiles"
    mailbox.mkdir(parents=True,exist_ok=True)
    database=runtime/"profiles.sqlite3"
    marker=runtime/"stop-urtserverplus.request"
    if marker.exists():
        marker.unlink()
    (runtime/"Stop server.cmd").write_text(
        '@echo off\ntype nul > "%~dp0stop-urtserverplus.request"\n',encoding="ascii")
    package=ROOT/"zzzz_urtserverplus.pk3"
    shutil.copyfile(package,q3/package.name)
    config=q3/"urtserverplus.cfg"
    if not config.exists():
        shutil.copyfile(ROOT/"config"/config.name,config)
    worker=ROOT/"tools/python/profiles.py"
    helper=[sys.executable,"-B","-u",str(worker),str(mailbox),str(database)]
    env=dict(os.environ,PYTHONDONTWRITEBYTECODE="1")
    subprocess.run(helper+["--prepare-bans"],cwd=runtime,env=env,check=True)
    server_settings=dict(fs_basepath=game,fs_homepath=runtime,
                         dedicated=2 if args.public else 1,vm_game=2,com_hunkMegs=512,
                         net_ip=bind,net_port=args.port,com_singlecore=0,sv_hostname="URTServerPlus RC1")
    command=[str(ROOT/"URTServerPlus.exe")]
    for name,value in server_settings.items():
        command.extend(["+set",name,str(value)])
    command.extend(["+exec",config.name,"+set","g_gametype",str(MODES[args.mode]),
                    "+set","sv_fps",str(args.rate),"+map",args.map])
    server=service=None
    try:
        with (runtime/"worker-errors.log").open("ab") as errors:
            server=subprocess.Popen(command,cwd=runtime,env=env,creationflags=
                                    subprocess.CREATE_NO_WINDOW if args.smoke else subprocess.CREATE_NEW_CONSOLE)
            service=subprocess.Popen(helper+["--parent-pid",str(server.pid)],cwd=runtime,env=env,
                                     stdout=subprocess.DEVNULL,stderr=errors,creationflags=subprocess.CREATE_NO_WINDOW)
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
        while server.poll() is None and not marker.exists():
            if service.poll() is not None:
                raise SystemExit("SQLite worker stopped. See worker-errors.log.")
            time.sleep(.45)
    finally:
        stop_process(server)
        if service is not None and service.poll() is None:
            try:
                service.wait(timeout=6)
            except subprocess.TimeoutExpired:
                stop_process(service)

if __name__=="__main__":
    main()
