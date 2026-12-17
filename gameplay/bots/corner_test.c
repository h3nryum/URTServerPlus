#include <assert.h>
#include <stdio.h>
#include "perception.h"
#include "perception_recovery.h"
/* Synthetic corner in player-center coordinates, with the demo's Y boundary.
 * Mode 1 opens both sides. Mode 2 leaves only the retreat. */
static int mode;
static void trace(void *out,const float *a,const float *lo,const float *hi,const float *b,int slot,int mask){
    float *t=out;
    t[2]=1;t[8]=1;
    if(b[2]<a[2]){t[2]=.1f;return;}
    if(mode==2){if(b[0]<=a[0]||b[1]!=a[1])t[2]=0;return;}
    if(!mode&&b[1]<-1263.5f)t[2]=0;
    if(b[0]<1000&&a[1]<-1220&&a[1]>-1300)t[2]=0;
}
int main(void){
    P3Recovery p;
    float o[3]={1022,-1263.5f,32},d[3]={-1,0,0},lo[3]={-15,-15,-24},hi[3]={15,15,32};
    P3Reset(&p);
    assert(P3Escape(trace,&p,o,d,lo,hi,0,33619969,1000));
    assert(p.dy==1&&p.dx==0);
    o[1]+=33;assert(P7Near(&p,o,1200));
    o[0]+=230;assert(!P7Near(&p,o,3000));
    P7Pause(&p);o[0]-=230;o[1]-=33;mode=1;
    assert(P3Escape(trace,&p,o,d,lo,hi,0,33619969,6800));
    assert(p.attempts==2&&p.dy==-1);
    o[0]-=90;assert(!P7Near(&p,o,7800)&&!p.attempts);
    o[0]+=90;mode=2;assert(P3Escape(trace,&p,o,d,lo,hi,0,33619969,8000));
    assert(p.dx==1&&!P7Near(&p,o,23000));
    puts("PASS sideways exit, return after retreat, alternate side, progress, fallback, expiry");
}
