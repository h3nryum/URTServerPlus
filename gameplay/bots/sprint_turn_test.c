#include <assert.h>
#include <stdio.h>
#include "perception.h"
#include "perception_recovery.h"
#include "travel.h"
#include "momentum.h"
int main(void){
    P3Travel t;P3Recovery p;int yaw,i;float o[3]={0,0,0};
    P3TravelReset(&t);P3TravelTick(&t,100,1,1022,0,200,0);P3TravelTick(&t,150,1,1022,0,200,0);assert(t.turnLimit==2200);
    assert(P3SprintHeading(0,2000,1,0,2200,&yaw)&&yaw==2000);
    assert(P3SprintHeading(0,3000,1,0,2200,&yaw)&&yaw==2200);
    assert(!P3SprintHeading(0,5000,1,0,2200,&yaw));
    assert(!P3SprintHeading(0,7000,1,6000,2200,&yaw));
    assert(P3SprintHeading(65000,1000,1,65000,2200,&yaw)&&yaw==1000);
    assert(P3SprintHeading(1000,65000,1,1000,2200,&yaw)&&yaw==65000);
    assert(!P3SprintHeading(0,2000,0,0,2200,&yaw));
    assert(P3SprintHeading(0,500,0,0,2200,&yaw)&&yaw==0);
    assert(P3SprintGate(127,40,0,256,0,-1,1022,0,100,250,0));
    assert(!P3SprintGate(127,40,0,257,0,-1,1022,0,100,250,0));
    assert(!P3SprintGate(127,40,0,256,0,3,1022,0,100,250,0));
    assert(!P3SprintGate(127,40,0,256,1,-1,1022,0,100,250,0));
    assert(!P3SprintGate(127,40,0,256,0,-1,1022,1,100,250,0));
    P3Reset(&p);for(i=50;i<550;i+=50)assert(!P3Feedback(&p,i,o,1,1));assert(P3Feedback(&p,550,o,1,1)==1);
    P3Reset(&p);for(i=50;i<350;i+=50)assert(!P3Feedback(&p,i,o,1,0));assert(P3Feedback(&p,350,o,1,0)==1);
    P3Reset(&p);P3Feedback(&p,100,o,1,0);P3HandoffProgress(&p,350,o);p.last=350;assert(!P3Feedback(&p,400,o,1,0));
    puts("PASS coordinated yaw, wrap, rate limit, combat/pose guards, clear/blocked recovery and handoff");return 0;
}
