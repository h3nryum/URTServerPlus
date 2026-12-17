"""Write one line to the console of this launcher's dedicated child."""
import ctypes as c,sys,os
from ctypes import wintypes as w
def enter(pid,line):
    if not line or len(line)>240 or not all(32<=ord(ch)<127 for ch in line):raise ValueError('Use one short ASCII console command.')
    if gui_command(pid,line):return
    k=c.WinDLL('kernel32',use_last_error=True)
    k.FreeConsole()  # Detach the helper only, then join our server child.
    if not k.AttachConsole(pid):raise c.WinError(c.get_last_error())
    try:
        class Key(c.Structure):
            _fields_=[('type',w.WORD),('pad',w.WORD),('down',w.BOOL),('count',w.WORD),('vk',w.WORD),('scan',w.WORD),('char',w.WCHAR),('state',w.DWORD)]
        k.CreateFileW.restype=w.HANDLE
        h=k.CreateFileW('CONIN$',0x40000000,3,None,3,0,None)
        buf=(Key*(len(line)+1))()
        for i,ch in enumerate(line+'\r'):buf[i]=Key(1,0,1,1,13 if ch=='\r' else 0,0,ch,0)
        n=w.DWORD()
        if not k.WriteConsoleInputW(w.HANDLE(h),buf,len(buf),c.byref(n)) or n.value!=len(buf):raise c.WinError(c.get_last_error())
    finally:k.FreeConsole()

def hidden_start():
    if os.name!='nt':return None
    si=__import__('subprocess').STARTUPINFO()
    si.dwFlags|=1
    si.wShowWindow=0
    return si

def owned(u,h,pid):
    owner=w.DWORD()
    return bool(h and u.GetWindowThreadProcessId(w.HWND(h),c.byref(owner)) and owner.value==pid)

def editor(u,h,pid,ident):
    u.GetDlgItem.restype=w.HWND
    child=u.GetDlgItem(w.HWND(h),ident)
    if not owned(u,child,pid):return None
    name=c.create_unicode_buffer(48)
    u.GetClassNameW(w.HWND(child),name,len(name))
    if name.value.lower()!='edit':return None
    style=u.GetWindowLongW(w.HWND(child),-16)
    if ident==100 and (style&0x804)!=0x804:return None
    if ident==101 and (style&0x804):return None
    return child

def current(pid,h):
    return owned(c.WinDLL('user32',use_last_error=True),h,pid)

def visibility(pid,h,show):
    u=c.WinDLL('user32',use_last_error=True)
    if owned(u,h,pid) and bool(u.IsWindowVisible(w.HWND(h)))!=show:
        u.ShowWindowAsync(w.HWND(h),4 if show else 0)

def engine_window(pid,hide=False):
    """Accept a known class or a matching UrT input and read-only buffer pair."""
    if os.name!='nt':return None
    u=c.WinDLL('user32',use_last_error=True)
    matches=[]
    @c.WINFUNCTYPE(w.BOOL,w.HWND,w.LPARAM)
    def inspect(h,arg):
        if owned(u,h,pid):
            name=c.create_unicode_buffer(80)
            u.GetClassNameW(w.HWND(h),name,len(name))
            if name.value=='Q3 WinConsole' or (name.value!='#32770' and editor(u,h,pid,100) and editor(u,h,pid,101)):
                matches.append(h);return False
        return True
    u.EnumWindows(inspect,0)
    if matches:
        if hide:visibility(pid,matches[0],False)
        return matches[0]

def read_buffer(pid,h):
    """Bound reads so a busy engine cannot block the manager event loop."""
    u=c.WinDLL('user32',use_last_error=True)
    if not owned(u,h,pid):return None
    out=editor(u,h,pid,100)
    if not out:return None
    buf=c.create_unicode_buffer(65536);n=c.c_size_t()
    if not u.SendMessageTimeoutW(w.HWND(out),13,len(buf),c.cast(buf,c.c_void_p),2,80,c.byref(n)):return None
    return buf.value.replace('\r\n','\n').replace('\r','\n')

def gui_command(pid,line,hide=True):
    """Use the engine's INPUT_ID edit control and its Enter handler."""
    h=engine_window(pid,hide)
    if not h:return False
    if not line or len(line)>240 or not all(32<=ord(ch)<127 for ch in line):raise ValueError('One short ASCII command required.')
    u=c.WinDLL('user32',use_last_error=True)
    u.GetDlgItem.restype=w.HWND
    edit=editor(u,h,pid,101)
    if not edit:return False
    owner=w.DWORD()
    u.GetWindowThreadProcessId(w.HWND(edit),c.byref(owner))
    if owner.value!=pid:return False
    result=c.c_size_t()
    for msg,key,arg in [(12,0,c.c_wchar_p(line)),(258,13,1)]:
        if not u.SendMessageTimeoutW(w.HWND(edit),msg,key,arg,2,1400,c.byref(result)):
            raise OSError('Server console timed out')
        if msg==12 and not result.value:raise OSError('Server input rejected')
    return True

def watch(proc):
    """Handle engines that explicitly show their window during startup."""
    if os.name!='nt':return
    import threading,time
    def worker():
        while proc.poll() is None:
            engine_window(proc.pid,True)
            time.sleep(.4)
    threading.Thread(target=worker,daemon=True).start()

if __name__=='__main__':enter(int(sys.argv[1]),sys.stdin.readline().rstrip('\r\n'))
