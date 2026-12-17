/* Lookahead belongs to a single bot and is valid only for its current goal. */
typedef struct {
    int owner,goal,next,valid,until,check,clear,last,launch,air,ready,chain,side,logAt;
    int adaptive,wall,wallTry,leanUntil;float checkX,checkY;float point[3],dx,dy,startSpeed;
} Run17;
typedef char RunFits17[(sizeof(Run17)<=128)?1:-1];
static void Reset17(Run17 *p){
    p->owner=p->goal=p->next=p->valid=p->until=p->check=p->clear=p->last=0;
    p->launch=p->air=p->ready=p->chain=p->logAt=0;p->checkX=p->checkY=0;p->side=1;p->adaptive=p->wall=p->wallTry=p->leanUntil=0;
}
static int Direction17(Run17 *p,float *o,float *dir,float *d,float *len){
    float dz=p->point[2]-o[2],x=p->point[0]-o[0],y=p->point[1]-o[1];
    float l=Root17(x*x+y*y);
    if(!(l>42&&l<420&&dz>=-30&&dz<=54))return 0;
    d[0]=x/l;d[1]=y/l;d[2]=0;*len=l;
    return d[0]*dir[0]+d[1]*dir[1]>.38f;
}
/* Ground trace with expected floor height and normal. */
static int Support17(P3Trace trace,float *o,float *lo,float *hi,int slot,float tolerance){
    union {float f[32];int i[32];} t;
    float b[3],a[3],v;int i;
    for(i=0;i<32;i++)t.i[i]=0;
    for(i=0;i<3;i++)a[i]=b[i]=o[i];
    a[2]+=16;b[2]-=16;
    trace(&t,a,lo,hi,b,slot,65537);
    v=t.f[2]*32-16;
    return !t.i[0]&&!t.i[1]&&t.f[2]>=0&&t.f[2]<1&&t.f[8]>=.8f&&v>=-tolerance&&v<=tolerance;
}
/* Check the swept hull and intermediate ground. Do not bridge drops or stairs. */
static int Corridor17(P3Trace trace,float *o,float *d,float length,float *lo,float *hi,int slot,int hop){
    int i,j,n=(int)(length/32)+1;
    float a[3],b[3],t;
    if(n>14||n<1)return 0;
    for(j=0;j<3;j++)a[j]=b[j]=o[j];
    b[2]+=hop?4:12;
    if(P3Sweep(trace,a,lo,hi,b,slot,33619969)<1)return 0;
    a[2]=b[2];
    for(i=1;i<=n;i++){
        t=length*i/n;
        b[0]=o[0]+t*d[0];b[1]=o[1]+t*d[1];b[2]=o[2];
        if(!Support17(trace,b,lo,hi,slot,hop?3:10))return 0;
        b[2]=a[2];
        if(P3Sweep(trace,a,lo,hi,b,slot,33619969)<1)return 0;
        a[0]=b[0];a[1]=b[1];
    }
    return 1;
}
/* Conservative enclosing volume for a normal jump, including lateral drift. */
static int JumpSpace17(P3Trace trace,float *o,float *d,float length,int slot){
    float a[3],b[3],lo[3],hi[3];int j;
    lo[0]=lo[1]=-25;hi[0]=hi[1]=25;lo[2]=-24;hi[2]=104;
    for(j=0;j<3;j++){a[j]=o[j];b[j]=o[j]+d[j]*length;}
    a[2]+=4;b[2]+=4;
    return P3Sweep(trace,a,lo,hi,b,slot,33619969)>=1;
}
static int Ready17(int now,Run17 *p,float speed,float along,float len,int flags,int resource,int gravity,float vz){
    return now>=p->ready&&!p->launch&&speed>=255&&speed<=440&&along>.988f&&
        len>=speed*.75f+24&&!(flags&3)&&resource>35&&gravity==800&&vz>=-12&&vz<=12;
}
static void AirVector17(Run17 *p,float vx,float vy,float speed,float *out){
    float x=vx/speed,y=vy/speed,cross=x*p->dy-y*p->dx;
    float cosine=205/speed,sine;
    if(cosine>.95f)cosine=.95f;
    sine=Root17(1-cosine*cosine);
    if(cross>.025f)p->side=1;else if(cross<-.025f)p->side=-1;
    else if(!p->adaptive||p->last>=p->leanUntil){p->side=-p->side;p->leanUntil=p->last+100;}
    out[0]=x*cosine-y*sine*p->side;out[1]=y*cosine+x*sine*p->side;out[2]=0;
}
