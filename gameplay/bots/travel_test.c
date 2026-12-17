#include <assert.h>
#include <stdio.h>
#include "perception.h"
#include "perception_recovery.h"
#include "travel.h"
#include "momentum.h"
static int calls,mode;
static void trace(void *p,const float *a,const float *lo,const float *hi,const float *b,int slot,int mask){
    float *t=p;float dx=b[0]-a[0],dy=b[1]-a[1];calls++;
    if(b[2]<a[2]){t[2]=mode==3?1:.1f;t[8]=1;return;}
    t[2]=1;
    if(mode==1&&dx>300&&dy<15&&dy>-15)t[2]=.2f;
    if(mode==2&&dy>1)t[2]=0;
    if(mode==4&&b[2]>a[2]+10)t[2]=0;
}
int main(void){
    P3Travel p;int nf,nr;float o[3]={0},d[3]={1,0,0},lo[3]={-15,-15,-24},hi[3]={15,15,32},out[3];
    P3TravelReset(&p);
    assert(sizeof(p)<=128);
    assert(P3HoldDecision(&p,0,100,1,5,100,1,0)==0);
    assert(P3HoldDecision(&p,1,100,0,5,100,1,0)==3);
    assert(P3HoldDecision(&p,1,100,1,-1,100,1,0)==9);
    assert(P3HoldDecision(&p,1,100,1,5,186,1,0)==4);
    assert(P3HoldDecision(&p,1,100,1,5,100,0,0)==6);
    assert(P3HoldDecision(&p,1,100,1,5,100,1,1)==5);
    assert(P3HoldDecision(&p,1,100,1,5,180,1,0)==8);
    assert(P3HoldDecision(&p,1,150,0,5,150,1,0)==8);
    assert(P3HoldDecision(&p,1,200,1,5,150,1,0)==8);
    assert(P3HoldDecision(&p,1,300,1,5,150,1,0)==7);
    assert(P3HoldDecision(&p,1,899,1,5,150,1,0)==7);
    assert(P3HoldDecision(&p,1,900,1,5,150,1,0)==8);
    assert(P3HoldDecision(&p,1,950,1,5,150,1,1)==5);
    assert(!p.holdUntil);
    P3TravelReset(&p);
    P3TravelTick(&p,100,8,1022,0,300,0);
    P3TravelTick(&p,150,8,1023,0,350,120);
    P3TravelTick(&p,200,8,1022,1,310,0);
    assert(p.takeoffs==1&&p.landings==1&&p.crouches==1&&p.peak==350);
    P3TravelTick(&p,500,8,1022,0,10,0);
    assert(!p.takeoffs&&!p.landings&&!p.crouches&&p.peak==10);
    P3TravelTick(&p,550,9,1022,0,20,0);assert(p.ps==9&&p.peak==20);
    P3TravelReset(&p);mode=1;calls=0;
    assert(P3PlanMotion(trace,&p,100,o,d,lo,hi,0,1,400,0,400,out)==1);
    assert(calls<=20);assert(out[1]!=0);
    /* Resolve positive direction for cache safety test. */
    p.planY=.258819f;p.planX=.9659258f;
    calls=0;assert(P3PlanMotion(trace,&p,150,o,d,lo,hi,0,1,400,0,400,out)==2);assert(calls==3);
    mode=2;calls=0;assert(P3PlanMotion(trace,&p,160,o,d,lo,hi,0,1,400,0,400,out)==0);assert(calls==1);
    mode=3;assert(!P3TraversalPreview(trace,o,d,lo,hi,0,1,400,400,0));
    mode=4;assert(!P3TraversalPreview(trace,o,d,lo,hi,0,1,400,400,0));
    mode=0;assert(P3TraversalPreview(trace,o,d,lo,hi,0,1,400,400,0));
    assert(!P3TraversalPreview(trace,o,d,lo,hi,0,1,100,100,0));
    P3PreserveStrength(127,0,.7071068f,.7071068f,&nf,&nr);assert(nf==127&&nr>=126);
    P3PreserveStrength(50,-70,-.5f,.8660254f,&nf,&nr);assert(nr==70&&nf<0);
    P3PreserveStrength(127,127,.5f,-.8660254f,&nf,&nr);assert(nr==-127&&nf>0);
    assert(P3SprintGate(127,0,0,0,0,-1,1022,0,100,220,0));
    assert(!P3SprintGate(127,0,0,16,0,-1,1022,0,100,220,0));
    assert(!P3SprintGate(127,0,0,0,1,-1,1022,0,100,220,0));
    assert(P3SprintGate(127,10,0,0,0,-1,1022,0,100,220,0));
    assert(!P3SprintGate(10,127,0,0,0,-1,1022,0,100,220,0));
    assert(!P3SprintGate(127,0,0,0,0,-1,1023,0,100,220,0));
    assert(!P3SprintGate(127,0,0,0,0,-1,1022,0,10,220,0));
    assert(P3SprintPath(trace,o,d,lo,hi,0,1,400,0,400));
    mode=3;assert(!P3SprintPath(trace,o,d,lo,hi,0,1,400,0,400));mode=0;
    assert(!P3SprintPath(trace,o,d,lo,hi,0,1,0,400,400));
    puts("PASS bounded hold, lifecycle, native movement transitions, long-range selection, cached path safety, traversal shadow");
    return 0;
}
