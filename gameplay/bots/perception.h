/* PLUS03A: bounded, read-only local clearance sampling. No movement override. */
typedef void (*P3Trace)(void *,const float *,const float *,const float *,const float *,int,int);
typedef struct { float clearance[9]; float distance; int blocked; } P3Scan;
static float P3Distance(float speed) {
    if(speed<0) speed=0;
    if(speed<=100)return 500;
    if(speed<=250)return 750;
    if(speed<=400)return 1000;
    if(speed<=600)return 1500;
    if(speed<=800)return 2000;
    return 2500;
}
/* Direction must be normalized in XY. Nine hull sweeps, +/- 90 degrees. */
static void P3Observe(P3Trace trace,const float *origin,const float *dir,float speed,int slot,int crouch,int mask,P3Scan *out) {
    float a[3],b[3],lo[3],hi[3],tr[32],c,s; int i,j;
    out->distance=P3Distance(speed);out->blocked=0;
    lo[0]=lo[1]=-15;lo[2]=-24;hi[0]=hi[1]=15;hi[2]=crouch?8:32;
    for(j=0;j<3;j++)a[j]=origin[j];a[2]+=0.5f;
    for(i=0;i<9;i++) {
        /* Explicit constants avoid trig syscall dependencies. */
        c=0;s=0;
        /* QVM: avoid switch jump tables in initialized gameplay storage. */
        if(i==0)s=-1;
        else if(i==1){c=.3826834f;s=-.9238795f;}
        else if(i==2){c=.7071068f;s=-.7071068f;}
        else if(i==3){c=.9238795f;s=-.3826834f;}
        else if(i==4)c=1;
        else if(i==5){c=.9238795f;s=.3826834f;}
        else if(i==6){c=.7071068f;s=.7071068f;}
        else if(i==7){c=.3826834f;s=.9238795f;}
        else s=1;
        b[0]=a[0]+out->distance*(dir[0]*c-dir[1]*s);b[1]=a[1]+out->distance*(dir[1]*c+dir[0]*s);b[2]=a[2];
        for(j=0;j<32;j++)tr[j]=0;
        trace(tr,a,lo,hi,b,slot,mask);
        out->clearance[i]=(((int *)tr)[0]||((int *)tr)[1]||!(tr[2]>=0&&tr[2]<=1))?0:tr[2]*out->distance;
        if(out->clearance[i]<out->distance)out->blocked++;
    }
}
/* Additional bounded sweeps: rear, overhead, ground, and projected velocity.
 * Caller supplies verified hull and collision mask. No steering is applied. */
typedef struct {float rear,rearLeft,rearRight,headroom,ground,projected; int groundHit;} P3Extra;
static float P3Sweep(P3Trace trace,const float *a,const float *lo,const float *hi,const float *b,int slot,int mask){
    union {float f[32];int i[32];} tr; int j;
    for(j=0;j<32;j++)tr.i[j]=0;
    trace(&tr,a,lo,hi,b,slot,mask);
    if(tr.i[0]||tr.i[1]||!(tr.f[2]>=0&&tr.f[2]<=1))return 0;
    return tr.f[2];
}
static void P3ObserveExtra(P3Trace trace,const float *a,const float *dir,const float *vel,const float *lo,const float *hi,int slot,int mask,P3Extra *out){
    float b[3];int j;
    for(j=0;j<3;j++)b[j]=a[j]; b[0]-=500*dir[0];b[1]-=500*dir[1];
    out->rear=500*P3Sweep(trace,a,lo,hi,b,slot,mask);
    b[0]=a[0]+500*(-.9238795f*dir[0]+.3826834f*dir[1]);
    b[1]=a[1]+500*(-.9238795f*dir[1]-.3826834f*dir[0]);
    out->rearLeft=500*P3Sweep(trace,a,lo,hi,b,slot,mask);
    b[0]=a[0]+500*(-.9238795f*dir[0]-.3826834f*dir[1]);
    b[1]=a[1]+500*(-.9238795f*dir[1]+.3826834f*dir[0]);
    out->rearRight=500*P3Sweep(trace,a,lo,hi,b,slot,mask);
    for(j=0;j<3;j++)b[j]=a[j];b[2]+=96;
    out->headroom=96*P3Sweep(trace,a,lo,hi,b,slot,mask);
    b[2]=a[2]-96;out->ground=96*P3Sweep(trace,a,lo,hi,b,slot,mask);out->groundHit=out->ground<96;
    for(j=0;j<3;j++)b[j]=a[j]+vel[j]*.25f;
    out->projected=P3Sweep(trace,a,lo,hi,b,slot,mask);
}
/* World-space movement to view-relative command axes. View is never modified.
 * Supply native horizontal forward/right basis vectors and normalized intent. */
static int P3Axis(float v){if(v>127)return 127;if(v< -127)return -127;return (int)v;}
static void P3MovementAxes(const float *intent,const float *forward,const float *right,float scale,int *f,int *r){
    if(!(scale>=0))scale=0;if(scale>127)scale=127;
    *f=P3Axis(scale*(intent[0]*forward[0]+intent[1]*forward[1]));
    *r=P3Axis(scale*(intent[0]*right[0]+intent[1]*right[1]));
}
