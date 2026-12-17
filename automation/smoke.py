"""Exercise the actual idle Linux engine with no proprietary game data."""
from pathlib import Path
import sys,subprocess,time,tempfile
root=Path(sys.argv[1])
with tempfile.TemporaryDirectory() as tmp:
    p=Path(tmp)
    (p/'q3ut4').mkdir()
    (p/'q3ut4/default.cfg').write_text('set developer 0\n')
    args=[root/'URTServerPlus','+set','fs_basepath',p,'+set','fs_homepath',p,'+set','net_ip','127.0.0.1','+set','dedicated','1','+set','net_port','27991','+set','logfile','2','+echo','READY_ENGINE']
    with (p/'engine.txt').open('wb') as log:
        proc=subprocess.Popen(args,cwd=p,stdin=subprocess.PIPE,stdout=log,stderr=log)
        try:
            for i in range(200):
                if b'READY_ENGINE' in (p/'engine.txt').read_bytes():break
                time.sleep(.05)
            else:raise RuntimeError((p/'engine.txt').read_text(errors='replace')[-900:])
            proc.communicate(b'echo PLUS_PIPE_OK\nsv_force40Snaps\nquit\n',timeout=8)
            assert proc.returncode==0
        finally:
            if proc.poll() is None:proc.kill();proc.wait()
    data=(p/'engine.txt').read_bytes()
    assert b'PLUS_PIPE_OK' in data and b'"sv_force40Snaps" is:' in data,data[-500:]
    print('PASS native console, snapshot setting and shutdown')
