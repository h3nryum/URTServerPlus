#include <math.h>
#include <assert.h>
#include <stdio.h>
#include "free10.h"
/* Sweep every view degree and 72 world headings. Reconstruct movement
 * after quantization and verify that turning cannot rotate the route. */
int main(void){
    F10State state;
    int a,b,n=0;
    float p=10,y=45,err=0;
    signed char cmd[3]={120,0,0};
    assert(sizeof(state)<=64);
    F10Reset(&state);
    assert(!F10Use(&state,900,1,0,&p,&y));
    F10Save(&state,900,1,1000,-20,359);
    assert(F10Use(&state,900,1,1000,&p,&y)==1&&state.changed&&p==-20&&y==359);
    y=75;assert(F10Use(&state,900,1,1150,&p,&y)==2&&y==359);
    y=75;assert(!F10Use(&state,900,1,1151,&p,&y)&&y==75);
    F10Save(&state,900,1,1250,5,40);
    assert(!F10Use(&state,900,2,1250,&p,&y)&&y==75);
    F10Save(&state,900,1,1250,5,40);
    assert(!F10Use(&state,901,1,1250,&p,&y));
    F10Save(&state,900,1,1250,5,40);
    assert(!F10Use(&state,900,1,1200,&p,&y));
    F10Save(&state,900,-1,1250,25,60);assert(!state.valid);
    for(a=0;a<360;a++)for(b=0;b<360;b+=5){
        double k=3.141592653589793/180;
        float c=cos(a*k),s=sin(a*k),x=cos(b*k),v=sin(b*k);
        float dx,dy,e;
        assert(F10Axes(cmd,x,v,127,c,s,1,0,1022,1));
        dx=cmd[0]*c+cmd[1]*s;dy=cmd[0]*s-cmd[1]*c;
        e=fabs(atan2(dx*v-dy*x,dx*x+dy*v)/k);if(e>err)err=e;
        assert(e<.7f&&cmd[2]==0);n++;
    }
    cmd[0]=33;cmd[1]=4;cmd[2]=127;
    assert(!F10Axes(cmd,1,0,127,1,0,0,0,1022,1));
    cmd[2]=0;
    assert(!F10Axes(cmd,1,0,127,1,0,0,0,1023,1));
    assert(!F10Axes(cmd,1,0,127,1,0,0,1,1022,1));
    assert(!F10Axes(cmd,1,0,127,1,0,0,0,1022,256));
    assert(!F10Axes(cmd,1,0,127,1,0,4096,0,1022,1));
    assert(cmd[0]==33&&cmd[1]==4);
    printf("PASS %d view/movement pairs, max error %.4f deg, target switches, expiry, traversal guards\n",n,err);
}
