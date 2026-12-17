#include <assert.h>
#include <stdio.h>
#include "perception.h"
#include "perception_recovery.h"
#include "hold.h"
int main(void){P3Recovery p; signed char cmd[3]={127,0,0};float o[3]={0,0,0};P3Reset(&p);
assert(!P3WantHold(0,1,50,1,0));assert(!P3WantHold(1,0,50,1,0));assert(!P3WantHold(1,1,101,1,0));assert(!P3WantHold(1,1,50,0,0));assert(!P3WantHold(1,1,50,1,1));assert(P3WantHold(1,1,50,1,0));
assert(!P3Hold(&p,cmd,0));assert(cmd[0]==127);assert(P3Hold(&p,cmd,1));assert(!cmd[0]&&!cmd[1]);p.active=1;p.blend=999;assert(P3Hold(&p,cmd,0));assert(!p.active&&!p.blend);cmd[0]=127;assert(!P3Hold(&p,cmd,0));assert(!P3Feedback(&p,1000,o,1,0));assert(!P3Feedback(&p,1200,o,1,0));assert(P3Feedback(&p,1300,o,1,0)==1);cmd[2]=127;assert(!P3Hold(&p,cmd,1));assert(cmd[0]==127);puts("hold tests passed");return 0;}
