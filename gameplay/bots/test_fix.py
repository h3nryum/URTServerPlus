"""Run from the kit with PYTHONPATH pointing to the runtime app and pass prepared/group_22.c."""
import sys,tempfile,subprocess,struct
from pathlib import Path
from fixrun import *
s=Path(sys.argv[1]).read_text()
code="""
#include <stdio.h>
#include <assert.h>
#include <string.h>
#include <math.h>
#include "nav9.h"
#include "perception.h"
#include "perception_recovery.h"
#include "travel.h"
#include "momentum.h"
#define Root17 sqrtf
static int wall;
static void trace(void *t,const float *a,const float *lo,const float *hi,const float *b,int slot,int mask){
 float *v=t;v[2]=mask==65537?.5f:!wall;v[8]=1;
}
static void sendTest(int slot,const char *s){assert(slot==0);puts(s);}
static void logTest(const char *s){printf("%s",s);}
int P3Number(char *s,int n,int v){return n+sprintf(s+n," %d",v);}
static int book[2112],guides[1024];
#define PX_MEM_FIX book
#define PX_MEM_GUIDE ((long)guides)
#define PX_STRIDE_GUIDE 64
#include "fix19.h"
typedef struct {int slot,bot,life,ground;float pos[3],angles[3];} RecRow18;
"""+s[s.index('static void Guide19('):s.index('void Frame18(int ms,')]+s[s.index('static void SetAxes17('):s.index('static void Event17(')]+s[s.index('static void Follow19('):s.index('void P3Init(void){')]
code=code.replace('(Trig)-105','cosf').replace('(Trig)-104','sinf').replace('(Send)-18','sendTest').replace('(Print)-1','logTest').replace('(P3Trace)-25','trace')
code+="""
int main(int argc,char **argv){
 FILE *f=fopen(argv[1],"rb");assert(fread(book,1,8232,f)==8232);fclose(f);
 int t,i;RecRow18 r={0};signed char cmd[3]={0,-127,0};r.life=1;
 if(BOOK->count==-1){
 while(scanf("%d%f%f%f",&t,&r.pos[0],&r.pos[1],&r.pos[2])==4)Guide19(t,&r);
 assert(GUIDE(0)->stage==3);return 0;}
 FixPath *p=BOOK->route;cmd[1]=127;
 Follow19(0,1000,p->p[0].xyz,0,0,0,cmd);assert(!GUIDE(0)->path);
 cmd[1]=-127;Follow19(0,1200,p->p[0].xyz,0,0,0,cmd);assert(GUIDE(0)->path);
 int duck=0;
 for(i=1;i<p->n;i++){Follow19(0,1200+100*i,p->p[i].xyz,0,0,0,cmd);if(cmd[2]<0)duck++;}
 assert(!GUIDE(0)->path&&duck);
 wall=1;cmd[1]=-127;cmd[0]=0;
 Follow19(0,15000,p->p[0].xyz,0,0,0,cmd);assert(!GUIDE(0)->path);
}
"""
with tempfile.TemporaryDirectory() as tmp:
    root=Path(tmp);q=root/'q3ut4';stage(root,q,PIPE)
    exe=root/'test';fix=q/'plusnav'/f"{PIPE['key']}.fix"
    subprocess.run(['gcc','-w','-I',str(Path(__file__).parent),'-x','c','-','-lm','-o',str(exe)],input=code.encode(),check=True)
    samples=['900 -454 800 140']
    a,b,c=PIPE['points']
    with (q/'plus18.bin').open('wb') as f:
        for j in range(101):
            t=1000+j*50;u,v=(a,b) if j<50 else (b,c)
            pos=[x+(y-x)*(j%50)/50 for x,y in zip(u,v)] if j!=100 else c
            samples.append(f'{t} '+' '.join(map(str,pos)))
            f.write(struct.pack('<4i',18001818,PIPE['key'],t,1))
            f.write(ROW.pack(0,0,1,int(30<j<70),0,t,0,0,24,t,1,*pos,*([0]*9)))
    log=subprocess.check_output([exe,fix],input=('\n'.join(samples)+'\n').encode()).decode()
    assert 'START' in log and 'TWIN FLAGS' in log and 'OWN FLAG' in log
    log='PLUS03_MAP_V1_ -732606486 0\n'+log
    (q/'qconsole.log').write_text(log)
    v=extract(root,PIPE);save(root,v);preview(root,v);stage(root,q)
    out=subprocess.check_output([exe,fix]).decode()
    print(out)
    assert 'PLUS19_APPLY' in out and ' 1 2\n' in out and ' 1 3\n' in out
    (q/'qconsole.log').write_text(log.split('PLUS19_GUIDE')[0])
    try:extract(root,PIPE);raise AssertionError()
    except ValueError:pass
    print('PASS prompts, extraction, review, save, route direction, crouch, completion, wall abort and incomplete run rejection')
