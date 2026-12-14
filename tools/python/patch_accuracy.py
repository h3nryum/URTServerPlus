"""Generate GP15C locally from a verified GP15B PK3. No game resources bundled."""
import argparse, hashlib, struct, zipfile
from pathlib import Path
OPS='UNDEF IGNORE BREAK ENTER LEAVE CALL PUSH POP CONST LOCAL JUMP EQ NE LTI LEI GTI GEI LTU LEU GTU GEU EQF NEF LTF LEF GTF GEF LOAD1 LOAD2 LOAD4 STORE1 STORE2 STORE4 ARG BLOCK_COPY SEX8 SEX16 NEGI ADD SUB DIVI DIVU MODI MODU MULI MULU BAND BOR BXOR BCOM LSH RSHI RSHU NEGF ADDF SUBF DIVF MULF CVIF CVFI'.split()
def width(o): return 4 if o in (3,4,8,9,34) or 11<=o<=26 else 1 if o==33 else 0
def decode(raw):
    h=list(struct.unpack_from('<8I',raw)); assert h[0]==0x12721444 and h[2]==32
    p=32; c=[]
    for _ in range(h[1]):
        o=raw[p]; w=width(o); c.append((OPS[o],int.from_bytes(raw[p+1:p+1+w],'little',signed=w==4) if w else None)); p+=1+w
    assert 0<=h[4]-p<=3 and not any(raw[p:h[4]])
    return h,c

def patch(raw):
    assert hashlib.sha256(raw).hexdigest()=='32946fd0c2e75ef2b267165d36ced636160b91369ea9d850fa0f5cc49b4854e1', 'Unsupported GP15B input'
    h,c=decode(raw); old=c[:]
    def e(*xs): c.extend((x,None) if isinstance(x,str) else x for x in xs)
    def local(n): e(('LOCAL',n),'LOAD4')
    def branch(op): e((op,0)); return len(c)-1
    def fix(j): c[j]=(c[j][0],len(c))
    def f(n): return struct.unpack('<i',struct.pack('<f',n))[0]
    # Read a live CVAR, distinguishing absent/empty from explicit zero.
    getter=len(c); e(('ENTER',96)); name=b'g_scopedMoveAirSpreadPercent\0'; name+=bytes(-len(name)%4)
    for j in range(0,len(name),4): e(('LOCAL',24+j),('CONST',int.from_bytes(name[j:j+4],'little',signed=True)),'STORE4')
    e(('LOCAL',64),('CONST',0),'STORE4',('LOCAL',24),('ARG',8),('LOCAL',64),('ARG',12),('CONST',32),('ARG',16),('CONST',-8),'CALL','POP',('LOCAL',64),'LOAD1',('CONST',0)); nonempty=branch('NE')
    e(('CONST',100),('LEAVE',96)); fix(nonempty)
    e(('LOCAL',24),('ARG',8),('CONST',-7),'CALL',('LEAVE',96))
    # Hook runs inside original 208-byte frame, before all four products.
    hook=len(c); local(84); e(('CONST',0)); skip=[branch('EQ')]
    local(216); e(('CONST',520),'ADD','LOAD4',('CONST',68),'ADD','LOAD4',('CONST',1023)); skip.append(branch('NE'))
    e(('LOCAL',132),('CONST',getter),'CALL','STORE4'); local(132); e(('CONST',0)); skip.append(branch('LTI')); local(132); e(('CONST',100)); skip.append(branch('EQ'))
    local(132); e(('CONST',10000)); cap=branch('LEI'); e(('LOCAL',132),('CONST',10000),'STORE4'); fix(cap)
    e(('LOCAL',44)); local(44); local(132); e('CVIF',('CONST',f(100)),'DIVF','MULF','STORE4')
    for j in skip: fix(j)
    assert old[291115:291117]==[('LOCAL',132),('LOCAL',24)]
    e(*old[291115:291117],('CONST',291117),'JUMP'); c[291115:291117]=[('CONST',hook),('JUMP',None)]
    code=bytearray()
    for op,v in c:
        o=OPS.index(op); w=width(o); assert op not in ('IGNORE','UNDEF')
        code.append(o)
        if w: code.extend(v.to_bytes(w,'little',signed=w==4))
        if 11<=o<=26: assert 0<=v<len(c)
    code.extend(bytes(-len(code)%4)); data=raw[h[4]:]; h[1]=len(c); h[3]=len(code); h[4]=32+len(code)
    result=struct.pack('<8I',*h)+code+data
    assert decode(result)[1]==c and result[h[4]:]==data
    assert [i for i,(a,b) in enumerate(zip(old,c)) if a!=b]==[291115,291116]
    print('Static checks passed:',len(old),'->',len(c),'instructions; getter',getter,'hook',hook)
    return result

def main():
    p=argparse.ArgumentParser(description=__doc__); p.add_argument('gp15b_pk3',type=Path); p.add_argument('--output',type=Path,default=Path('zz_urtplus_core_gp15c_accuracy_test.pk3')); a=p.parse_args()
    if a.output.exists(): p.error('Output already exists; refusing overwrite')
    with zipfile.ZipFile(a.gp15b_pk3) as z: raw=z.read('vm/qagame.qvm')
    result=patch(raw)
    with zipfile.ZipFile(a.output,'x',zipfile.ZIP_DEFLATED) as z: z.writestr('vm/qagame.qvm',result)
    with zipfile.ZipFile(a.output) as z: assert z.testzip() is None and z.read('vm/qagame.qvm')==result
    print('Created',a.output,'SHA256',hashlib.sha256(result).hexdigest())
if __name__=='__main__': main()
