
#include <assert.h>
#include <math.h>
#include <stdio.h>
#include "nav9.h"
#include "perception.h"
#include "perception_recovery.h"
#include "live15.h"
#include "r16.h"
Pool16 pool;
#define S16 (&pool)
#define PX_MEM_R16 1
#include "routes12.h"
int Clock15(void){return 0;}
int getarea(float *o){return 1788;}
int block=0;
void trace16(void *t,const float *a,const float *lo,const float *hi,const float *b,int slot,int mask){
 float *v=t;v[2]=mask==65537?.5f:1;v[8]=1;
 if(block==1&&mask!=65537)v[2]=0;
 if(block==2&&mask==65537)v[2]=1;
}
/* Westbound Casa. Use a supported shallow corridor across the sloped floor.
 * No command changes until both the forward sweep and stepped supports pass. */
static int Smooth16(float *o,float *dir,float *lo,float *hi,int slot){
    int i,j;float d[3],a[3],b[3],dist,part;
    typedef float (*Root)(float);Root root=sqrtf;
    typedef int (*Point)(float *);Point area=getarea;
    P3Trace trace=trace16;
    if(S16->map!=-385523861||o[0]<3680||o[0]>3873||o[1]<-1810||o[1]>-1690||o[2]<-5||o[2]>36||dir[0]>-.22f)return 0;
    i=area(o);if(i!=1657&&i!=1788&&i!=1858)return 0;
    d[0]=3653-o[0];d[1]=-1739-o[1];d[2]=0;
    dist=root(d[0]*d[0]+d[1]*d[1]);if(dist<28)return 0;
    d[0]/=dist;d[1]/=dist;
    if(d[0]*dir[0]+d[1]*dir[1]<.20f)return 0;
    for(j=0;j<3;j++)a[j]=o[j];
    b[0]=a[0];b[1]=a[1];b[2]=a[2]+15;
    if(P3Sweep(trace,a,lo,hi,b,slot,33619969)<1)return 0;
    a[2]+=15;
    for(i=1;i<=6;i++){
        part=dist*i/6;
        b[0]=o[0]+part*d[0];b[1]=o[1]+part*d[1];b[2]=o[2]+15+(21-o[2])*i/6;
        if(P3Sweep(trace,a,lo,hi,b,slot,33619969)<1||!P3Ground(trace,b,lo,hi,slot))return 0;
        for(j=0;j<3;j++)a[j]=b[j];
    }
    if(!P3Path(trace,o,d,lo,hi,slot,33619969,12))return 0;
    dir[0]=d[0];dir[1]=d[1];S16->smooth++;return 1;
}

int main(void){
 P3Recovery p;LaneState lane;float o[3]={3795,-1724,8},dir[3]={-.5,-.86,0},lo[3]={-15,-15,-24},hi[3]={15,15,32};
 assert(sizeof(Plan16)==100&&sizeof(pool)<8192&&sizeof(p)<=128&&sizeof(lane)<=160);
 pool.map=-385523861;
 block=1;assert(!Smooth16(o,dir,lo,hi,1));
 block=2;assert(!Smooth16(o,dir,lo,hi,1));
 block=0;assert(Smooth16(o,dir,lo,hi,1)&&dir[0]<-.98);
 P3Reset(&p);p.fx=o[0];p.fy=o[1];p.z=o[2];p.forwardX=1;p.sector=6;
 Fail16(&pool,&p,1,200);
 assert(Avoid16(&pool,o,0,300)==64&&Avoid16(&pool,o,2,300)==0&&Avoid16(&pool,o,0,20300)==0);
 pool.plan.key=123;pool.plan.flag[3]=1000;pool.plan.node[0].area=222;pool.plan.node[1].area=333;
 o[0]=o[1]=o[2]=0;LaneReset(&lane);
 assert(LaneDestination(pool.plan.flag+3)==1);
 assert(LaneStep(&lane,1,0,1,10,1,o)==2&&lane.goal.area==333);
 puts("PASS blocked corridor, missing floor, P12 vector, negative expiry, generic anchors and VM sizes");
}
