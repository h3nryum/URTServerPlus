/* Brainworks-inspired local clearance correction. No route or goal mutation. */
typedef void (*BO_Trace)(void *,const float *,const float *,const float *,const float *,int,int);
typedef int (*BO_Move)(int,float *,float,int);
static int BO_Clear(BO_Trace trace,const float *origin,const float *dir,int slot,int crouch) {
    float a[3],b[3],lo[3],hi[3],tr[14]; int i;
    lo[0]=lo[1]=-15;lo[2]=-24;hi[0]=hi[1]=15;hi[2]=crouch?8:32;
    for(i=0;i<3;i++){a[i]=origin[i];b[i]=origin[i]+32*dir[i];}
    a[2]+=0.5f;b[2]+=0.5f;
    trace(tr,a,lo,hi,b,slot,65537);
    return !((int *)tr)[0]&&!((int *)tr)[1]&&tr[2]>=1.0f;
}
static int BO_Select(BO_Trace trace,BO_Move move,const float *origin,const float *dir,int slot,int handle,int crouch,int parity) {
    float side[3];int i;
    if(BO_Clear(trace,origin,dir,slot,crouch)) return 0;
    if(!crouch&&BO_Clear(trace,origin,dir,slot,1)&&move(handle,(float *)dir,400,2)) return 1;
    for(i=0;i<2;i++) {
        side[0]=dir[1]*(parity?1:-1);side[1]=-dir[0]*(parity?1:-1);side[2]=0;
        if(BO_Clear(trace,origin,side,slot,crouch)&&move(handle,side,400,crouch?2:1)) return 2+i;
        parity=!parity;
    }
    return 0;
}

/* A successful local correction supersedes the failed stock movement result. */
static void BO_Accept(int *result,int choice,const float *dir,int parity) {
    float *movedir=(float *)(result+7);
    if(!choice)return;
    result[0]=0;result[1]=0;result[2]=0;result[3]=0;
    if(choice==1){movedir[0]=dir[0];movedir[1]=dir[1];}
    else {if(choice==3)parity=!parity; movedir[0]=dir[1]*(parity?1:-1);movedir[1]=-dir[0]*(parity?1:-1);}
    movedir[2]=0;
}
