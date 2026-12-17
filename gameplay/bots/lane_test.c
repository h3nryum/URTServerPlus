#include <assert.h>
#include <stdio.h>
#include "perception.h"
#include "perception_recovery.h"
static int blocked;
/* Synthetic flat floor with a movable obstruction. */
static void trace(void *out,const float *a,const float *lo,const float *hi,const float *b,int slot,int mask){
    float *t=out;t[2]=b[2]<a[2]?.2f:(blocked?0:1);t[8]=1;
}
int main(void){
    P3Recovery p,saved;
    float o[3]={1016,-1218,32},d[3]={-1,0,0},lo[3]={-15,-15,-24},hi[3]={15,15,32};
    P3Reset(&p);p.last=950;p.active=p.attempts=1;p.dy=1;p.x=p.fx=1016;p.y=p.fy=-1263;
    p.z=32;p.forwardX=-1;p.until=1300;p.expires=15900;
    blocked=1;
    assert(!P8Lane(trace,&p,1000,o,d,lo,hi,0,0));
    blocked=0;assert(!P8Lane(trace,&p,1000,o,d,lo,hi,0,1));
    d[0]=1;assert(!P8Lane(trace,&p,1000,o,d,lo,hi,0,0));d[0]=-1;
    assert(P8Lane(trace,&p,1000,o,d,lo,hi,0,0)==2);
    assert(p.leg&&p.dx==-1&&p.dy==0&&P3Feedback(&p,1000,o,1,1)==2);
    saved=p;blocked=1;assert(P8Lane(trace,&p,1050,o,d,lo,hi,0,0)==4&&!p.active);
    p=saved;blocked=0;assert(P8Lane(trace,&p,1050,o,d,lo,hi,0,1)==4);
    p=saved;assert(P8Lane(trace,&p,1400,o,d,lo,hi,0,0)==4);
    p=saved;o[0]-=41;assert(P8Lane(trace,&p,1200,o,d,lo,hi,0,0)==3&&!p.active&&p.attempts);
    assert(!P3Feedback(&p,1200,o,1,1));o[0]-=40;
    P3Feedback(&p,1300,o,1,1);assert(!p.attempts);
    puts("PASS lane, recheck, combat, intent, timeout, forward progress");
}
