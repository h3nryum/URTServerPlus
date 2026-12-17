#define main baseline
#include "clearance_test.c"
#undef main
#define Root17 sqrtf
#include "run17.h"
#include "motion24.h"
static int ledge;
static void wall(void *ptr,const float*a,const float*lo,const float*hi,const float*b,int slot,int mask){
 float *v=ptr;v[2]=1;
 if(mask==65537&&b[2]<a[2]&&!ledge){v[2]=.8;v[8]=1;}
 if(mask==65537&&b[1]>a[1]){v[2]=.4;v[7]=-1;}
}
int main(void){
 float o[3]={0,0,24},d[3]={1,0,0},v[3],h[8]={1,0,-1,0},lo[3]={-15,-15,-24},hi[3]={15,15,32};
 Run17 p;Reset17(&p);
 assert(Bend24(300,100,316,d,v)&&v[1]<0);
 assert(!Bend24(0,300,300,d,v)&&!Bend24(300,0,300,d,v));
 assert(Penalty24(h,2,d)>40);assert(!Penalty24(h,2,(float[]){0,1,0}));
 p.adaptive=1;p.dx=1;p.dy=0;p.last=200;AirVector17(&p,320,0,320,v);assert(v[1]<0);
 p.last=250;AirVector17(&p,320,0,320,v);assert(v[1]<0);
 p.last=301;AirVector17(&p,320,0,320,v);assert(v[1]>0);
 bottom=40;top=100;left=-100;right=100;depth=20;roof=200;o[0]=-65;
 assert(Duck24(sweep,0,o,d,360)&&!Duck24(sweep,0,o,d,170));
 bottom=26;assert(!Duck24(sweep,0,o,d,360));
 o[0]=0;bottom=0;left=-1;right=1;
 assert(Shoulder24(sweep,0,o,d,v)&&v[1]<0);
 body=1;assert(!Shoulder24(sweep,0,o,d,v));
 assert(Wall24(wall,0,o,d,lo,hi));ledge=1;assert(!Wall24(wall,0,o,d,lo,hi));
 puts("PASS drift, exit costs, air cadence, pipes, shoulder route, body exclusion, wall and drop");
 return 0;
}
