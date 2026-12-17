#include <math.h>
#include <stdio.h>
#include <assert.h>
#include "perception.h"
#include "perception_recovery.h"
#define Root17 sqrtf
#include "run17.h"
static int obstacle,drop,ceiling;
static void trace(void *ptr,const float*a,const float*lo,const float*hi,const float*b,int slot,int mask){
    float *v=ptr;
    v[2]=1;
    if(mask==65537){if(!drop||a[0]<60||a[0]>120)v[2]=.5;v[8]=1;}
    else if((obstacle&&b[0]>80)||(ceiling&&hi[2]>80))v[2]=.2f;
}
int main(){
    Run17 p;float o[3]={0},f[3]={1,0,0},d[3],length,lo[3]={-15,-15,-24},hi[3]={15,15,32},out[3];
    int i;
    Reset17(&p);p.point[0]=320;p.point[1]=25;p.point[2]=10;
    assert(Direction17(&p,o,f,d,&length)&&d[0]>.98);
    p.point[0]=-300;assert(!Direction17(&p,o,f,d,&length));
    p.point[0]=320;p.point[2]=110;assert(!Direction17(&p,o,f,d,&length));
    p.point[2]=10;assert(Direction17(&p,o,f,d,&length));
    assert(Corridor17(trace,o,d,300,lo,hi,0,1));
    obstacle=1;assert(!Corridor17(trace,o,d,300,lo,hi,0,0));
    obstacle=0;drop=1;assert(!Corridor17(trace,o,d,300,lo,hi,0,1));
    drop=0;ceiling=1;assert(!JumpSpace17(trace,o,d,300,0));
    ceiling=0;assert(JumpSpace17(trace,o,d,300,0));
    assert(Ready17(50,&p,320,.999,300,0,100,800,0));
    assert(!Ready17(50,&p,320,.95,300,0,100,800,0));
    assert(!Ready17(50,&p,320,1,300,0,100,600,0));
    assert(!Ready17(50,&p,320,1,255,0,100,800,0));
    assert(!Ready17(50,&p,320,1,300,0,20,800,0));
    assert(!Ready17(50,&p,320,1,300,2,100,800,0));
    for(i=0;i<360;i++){
        float x=cos(i*.017453293f),y=sin(i*.017453293f);
        p.dx=x;p.dy=y;AirVector17(&p,x*320,y*320,320,out);
        assert(fabs(out[0]*out[0]+out[1]*out[1]-1)<.0001);
        assert(fabs((x*out[0]+y*out[1])*320-205)<.01);
    }
    puts("PASS 360 headings, headroom, wall, missing floor, turn, approach distance, resource, gravity and held-jump guards");
}
