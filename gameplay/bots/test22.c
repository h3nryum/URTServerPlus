#include <assert.h>
#define TEST22
#include "tactics22.h"
int main(void){
    Team22 t={0};float p[]={0,0,0};int i;
    for(i=0;i<3;i++)Remember22(&t,100,1,1,1,2,p);
    assert(!Hot22(&t,110,1,1,2));
    Remember22(&t,120,1,2,1,2,p);Remember22(&t,140,2,3,1,2,p);
    p[2]=90;Remember22(&t,150,1,4,1,2,p);
    assert(!Hot22(&t,160,1,1,2));p[2]=0;
    Remember22(&t,170,1,5,-1,0,p);
    assert(Hot22(&t,180,1,1,2));assert(!Hot22(&t,180,1,1,1));assert(!Hot22(&t,180,1,26,2));
    assert(!Hot22(&t,180,2,1,2));assert(!Hot22(&t,46000,1,1,2));
    for(i=0;i<100;i++)Remember22(&t,500,1,1,1,2,p);
    assert(!Hot22(&t,510,1,1,2));return 0;
}
