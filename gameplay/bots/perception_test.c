#include <assert.h>
#include <stdio.h>
#include "perception.h"
static int calls,mode;
static void trace(void *p,const float *a,const float *lo,const float *hi,const float *b,int slot,int mask){float *t=p;calls++;assert(slot==3&&mask==65537&&lo[2]==-24&&hi[2]==32);t[2]=1;if(mode==1&&b[0]-a[0]>900)t[2]=.5f;if(mode==2)((int *)p)[0]=1;if(mode==3&&b[2]<a[2])t[2]=.25f;}
int main(void){float a[3]={0},d[3]={1,0,0},v[3]={400,0,0},lo[3]={-15,-15,-24},hi[3]={15,15,32},fwd[3]={0,1,0},right[3]={1,0,0};P3Scan r;P3Extra e;int f,s;
assert(P3Distance(0)==500&&P3Distance(100)==500&&P3Distance(101)==750&&P3Distance(251)==1000&&P3Distance(401)==1500&&P3Distance(601)==2000&&P3Distance(801)==2500);
P3Observe(trace,a,d,300,3,0,65537,&r);assert(calls==9&&r.blocked==0&&r.clearance[4]==1000);mode=1;P3Observe(trace,a,d,300,3,0,65537,&r);assert(r.clearance[4]==500&&r.blocked==3);mode=2;P3Observe(trace,a,d,300,3,0,65537,&r);assert(r.blocked==9&&r.clearance[4]==0);
mode=3;calls=0;P3ObserveExtra(trace,a,d,v,lo,hi,3,65537,&e);assert(calls==6&&e.rearLeft==500&&e.rearRight==500&&e.rear==500&&e.headroom==96&&e.ground==24&&e.groundHit&&e.projected==1);
P3MovementAxes(d,fwd,right,127,&f,&s);assert(f==0&&s==127);P3MovementAxes(d,d,fwd,127,&f,&s);assert(f==127&&s==0);puts("PASS: speed bands, 9+6 sweeps, ground, rear, headroom, projection, independent axes");}
