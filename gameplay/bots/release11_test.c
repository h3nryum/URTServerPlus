#include <assert.h>
#include <stdio.h>
#include "release11.h"
int main(void){
 int b=257;
 assert(!R11Stale(0,1,1,1,1,0));
 assert(!R11Stale(0,0,1,1,1,3));
 assert(!R11Stale(0,-1,1,0,0,0));
 assert(!R11Stale(0,64,1,0,0,0));
 assert(!R11Stale(0,1,0,1,1,3));
 assert(R11Stale(0,1,1,0,1,0)&&R11Stale(0,1,1,1,0,0));
 assert(R11Stale(0,1,1,1,1,3)&&R11Stale(0,1,1,1,1,2));
 assert(!R11Release(0,&b)&&b==257);
 assert(R11Release(1,&b)&&b==256);
 assert(!R11Release(1,&b)&&b==256);
 puts("PASS stale target release, living target, invalid IDs, respawn and other buttons");
}
