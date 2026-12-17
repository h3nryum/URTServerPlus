"""Run watchdog with mock engine traces, optionally replay console positions."""
import subprocess,tempfile,sys
from pathlib import Path
src=Path(__file__).resolve().parent
s=(src/'watch19.h').read_text().replace('(Print)-1','(Print)puts').replace('W19_PREFIX','strcpy(msg,"PLUS19_WATCH");').replace('(Point)-308','area').replace('Point areaAt=area;', 'Point areaAt=point19;').replace('(Trig)-105','cosf').replace('(Trig)-104','sinf').replace('(P3Trace)-25','trace19').replace('34091368+i*880+520','(long)&ptr[i]')
axes=(src/'run17_vm.h').read_text().split('static void Event17')[0].split('static void SetAxes17')[1]
code=r"""
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <assert.h>
#include "nav9.h"
#include "perception.h"
#include "perception_recovery.h"
#include "travel.h"
#include "momentum.h"
#include "routes12.h"
#define Root17 sqrtf
#include "run17.h"
#include "motion24.h"
static unsigned char watch[64][384],risk[2048],bs[64][7000],ps[64][500],lanes[64][160];
static int ptr[64],blocked,ar=1;
static Run17 run[64];
#define RUN17(i) (&run[i])
#define PX_MEM_WATCH ((long)watch)
#define PX_STRIDE_WATCH 384
#define PX_MEM_RISK ((long)risk)
#define PX_MEM_ROUTES ((long)lanes)
#define PX_STRIDE_ROUTES 160
#define DATA_MASK 99999999
int point19(float *o){return ar;}
int P3Number(char *s,int n,int v){return n+sprintf(s+n," %d",v);}
void trace19(void *t,const float *a,const float *lo,const float *hi,const float *b,int slot,int mask){
 float *v=t;v[2]=mask==65537?.5f:!blocked;v[8]=1;
}
static void SetAxes17"""+axes+s+r"""
static P3Travel tr[64];static P3Recovery p[64];
int tick(int i,int t,int intent,int attack){
 signed char c[3]={intent,0,0};
 Watch19((int)(long)bs[i],ptr[i],i,t,attack,0,c,&p[i],&tr[i]);
 return c[0]||c[1];
}
int main(int argc,char **argv){
 int t,i,x,y,z;
 for(i=0;i<64;i++){ptr[i]=(int)(long)ps[i];*(int*)(bs[i]+6540)=-1;}
 if(argc>1){
 while(scanf("%d%d%d%d%d",&t,&i,&x,&y,&z)==5){
 float *o=(float *)(ps[i]+20);o[0]=x;o[1]=y;o[2]=z;tick(i,t,127,0);}
 return 0;}
 *(float *)(ps[2]+20)=500;
 for(t=50;t<32000;t+=50){assert(!tick(0,t,0,0));assert(!tick(2,t,0,1));}
 assert(!W19(0)->stage&&!W19(2)->stage);
 ar=0;blocked=1;
 for(t=50;t<32000;t+=50)assert(!tick(4,t,0,0));
 assert(W19(4)->stage==8&&W19(4)->changed==3);
 blocked=0;assert(tick(4,32300,0,0)||tick(4,32600,0,0));
 *(float *)(ps[4]+20)=80;tick(4,32700,0,0);assert(!W19(4)->stage);
 ar=1;*(float *)(ps[5]+20)=1000;*(float *)(ps[6]+20)=1031;
 for(t=50;t<9000;t+=50){tick(5,t,0,0);tick(6,t,0,0);}
 assert(W19(5)->peer==6&&W19(5)->dir[0]<0&&W19(6)->dir[0]>0);
 *(float *)(ps[7]+20)=2000;float zone[3]={2064,0,0};RiskAt19(zone,1);tick(7,500,127,0);assert(W19(7)->steer>500);
 puts("PASS idle, combat, zero area, blocked exits, escalation, displacement, peer separation");
}
"""
with tempfile.TemporaryDirectory() as td:
    exe=Path(td)/'test'
    subprocess.run(['gcc','-w','-no-pie','-I',str(src),'-x','c','-','-lm','-o',str(exe)],input=code.encode(),check=True)
    subprocess.run([str(exe),*sys.argv[1:]],check=True)
