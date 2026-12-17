/* Persistent world-space movement feedback; no initialized globals. */
typedef struct { int avoid,last,begin,active,until,mask,expire,cooldown,blend; float x,y,dx,dy,anchorX,anchorY; int expires,failed,attempts,sector,detour,leg,hint; float z,fx,fy,forwardX,forwardY; } P3Recovery;
static void P3Reset(P3Recovery *p){p->avoid=0;p->hint=-1;p->expires=p->failed=p->attempts=p->sector=p->leg=p->detour=0;p->z=p->fx=p->fy=p->forwardX=p->forwardY=0;p->leg=p->last=p->begin=p->active=p->until=p->mask=p->expire=p->cooldown=p->blend=0;p->x=p->y=p->dx=p->dy=p->anchorX=p->anchorY=0;}
/* A pause cancels movement but keeps the last failed location. */
static void P7Pause(P3Recovery *p){
    p->leg=p->last=p->begin=p->active=p->until=p->mask=p->expire=p->cooldown=p->blend=0;
}
static int P3Sector(float x,float y){int i,best=0;float c,s,v,score=-2;for(i=0;i<8;i++){c=0;s=0;if(i==0)c=1;else if(i==1){c=.7071068f;s=.7071068f;}else if(i==2)s=1;else if(i==3){c=-.7071068f;s=.7071068f;}else if(i==4)c=-1;else if(i==5){c=-.7071068f;s=-.7071068f;}else if(i==6)s=-1;else{c=.7071068f;s=-.7071068f;}v=x*c+y*s;if(v>score){score=v;best=i;}}return best;}
static int P3Ground(P3Trace trace,const float *a,const float *lo,const float *hi,int slot){union {float f[32];int i[32];} t;float b[3];int j;for(j=0;j<32;j++)t.i[j]=0;for(j=0;j<3;j++)b[j]=a[j];b[2]-=48;trace(&t,a,lo,hi,b,slot,65537);return !t.i[0]&&!t.i[1]&&t.f[2]>=0&&t.f[2]<1&&t.f[8]>=.7f;}
static int P3Path(P3Trace trace,const float *o,const float *d,const float *lo,const float *hi,int slot,int mask,float dist){float a[3],b[3];int j,k;for(j=0;j<3;j++)a[j]=o[j];a[2]+=1;for(j=0;j<3;j++)b[j]=a[j]+dist*d[j];if(P3Sweep(trace,a,lo,hi,b,slot,mask)<1)return 0;for(k=1;k<=2;k++){for(j=0;j<3;j++)b[j]=a[j]+dist*d[j]*k*.5f;if(!P3Ground(trace,b,lo,hi,slot))return 0;}return 1;}
/* Keep a failed approach across a retreat. Forget it on actual forward
 * progress near the same corridor, or after 15 seconds. */
static int P7Near(P3Recovery *p,const float *o,int now){
    float x=o[0]-p->fx,y=o[1]-p->fy,z=o[2]-p->z;
    float ahead=x*p->forwardX+y*p->forwardY;
    float side=x*p->forwardY-y*p->forwardX;
    if(now>=p->expires || (ahead>=80&&side*side<14400&&z*z<1024)){
        p->attempts=0; p->expires=0;
    }
    return p->attempts&&x*x+y*y<=9216&&z*z<1024;
}
/* Prefer a ground-supported sidestep with room to resume forward motion.
 * A repeated approach penalizes the previous exit, never forbids the only one. */
static float P7Score(P3Trace trace,P3Recovery *p,const float *o,const float *v,
 const float *lo,const float *hi,int slot,int mask,int sector,float clear){
    float dot=v[0]*p->forwardX+v[1]*p->forwardY;
    float score=2+clear+dot*.5f,a[3],d[3];
    int delta=sector-p->sector;
    if(dot>-.25f&&dot<.25f){
        a[0]=o[0]+48*v[0];a[1]=o[1]+48*v[1];a[2]=o[2];
        d[0]=p->forwardX;d[1]=p->forwardY;d[2]=0;
        if(P3Path(trace,a,d,lo,hi,slot,mask,64))score+=3;
        else score+=.4f;
    }
    if(p->attempts>1){
        if(!delta)score-=5;
        else if(delta==1||delta==-1||delta==7||delta==-7)score-=1;
    }
    return score;
}
/* Return 1 when a new escape is needed, 2 while executing, 3 on verified handoff. */
static int P3Feedback(P3Recovery *p,int now,const float *o,int moving,int clear){float x,y,progress;if(!moving||!p->last||now<p->last||now-p->last>250){if(p->last||!moving)P3Reset(p);p->last=p->begin=now;p->x=p->anchorX=o[0];p->y=p->anchorY=o[1];return 0;}p->last=now;P7Near(p,o,now);x=o[0]-p->anchorX;y=o[1]-p->anchorY;if(now>=p->expire||x*x+y*y>128*128)p->mask=0;x=o[0]-p->x;y=o[1]-p->y;if(p->active){progress=x*p->dx+y*p->dy;if(progress>=(p->detour?44:32)&&clear){p->active=0;p->blend=now+200;p->begin=now;p->x=o[0];p->y=o[1];return 3;}if(now<p->until)return 2;p->mask|=1<<P3Sector(p->dx,p->dy);p->expire=now+3000;p->active=0;return 1;}if(now<p->cooldown)return 0;if(x*x+y*y>=16*16){p->begin=now;p->x=o[0];p->y=o[1];return 0;}/* A clear path may be a deliberate slow turn: require longer evidence. */return now-p->begin>=(clear?500:300);}
/* Rank world-space directions by verified local path and longer clearance. */
static int P3Escape(P3Trace trace,P3Recovery *p,const float *o,const float *d,const float *lo,const float *hi,int slot,int mask,int now){float a[3],b[3],v[3],score,best=-100,clear;int i,j,found=0,winner=0;
if(!P7Near(p,o,now)){
    p->fx=o[0];p->fy=o[1];p->z=o[2];p->forwardX=d[0];p->forwardY=d[1];
    p->attempts=1;p->failed=now;p->expires=now+15000;
    p->mask=0;p->anchorX=o[0];p->anchorY=o[1];
}else if(now-p->failed>=450){
    p->attempts++;p->failed=now;
}
for(j=0;j<3;j++)a[j]=o[j];a[2]+=1;for(i=0;i<8;i++){if(p->mask&(1<<i))continue;v[0]=v[1]=v[2]=0;if(i==0)v[0]=1;else if(i==1){v[0]=v[1]=.7071068f;}else if(i==2)v[1]=1;else if(i==3){v[0]=-.7071068f;v[1]=.7071068f;}else if(i==4)v[0]=-1;else if(i==5){v[0]=v[1]=-.7071068f;}else if(i==6)v[1]=-1;else{v[0]=.7071068f;v[1]=-.7071068f;}if(!P3Path(trace,o,v,lo,hi,slot,mask,48))continue;for(j=0;j<3;j++)b[j]=a[j]+500*v[j];clear=P3Sweep(trace,a,lo,hi,b,slot,mask);score=P7Score(trace,p,o,v,lo,hi,slot,mask,i,clear);if(i==p->hint&&p->attempts==1)score+=1.75f;if(p->avoid&(1<<i))score-=6;if(score>best){winner=i;best=score;p->dx=v[0];p->dy=v[1];found=1;}}if(found){p->leg=0;p->sector=winner;p->detour=p->dx*p->forwardX+p->dy*p->forwardY>-.25f;p->active=1;p->until=now+500;p->x=o[0];p->y=o[1];}else p->cooldown=now+250;return found;}

/* During a verified escape handoff, do not count blending as a new stall. */
static void P3HandoffProgress(P3Recovery *p,int now,const float *o){p->begin=now;p->x=o[0];p->y=o[1];}

/* After moving sideways, check the new lane from the real position.
 * Only continue if the bot still wants to go that way. Never write view angles. */
static int P8Lane(P3Trace trace,P3Recovery *p,int now,const float *o,
 const float *dir,const float *lo,const float *hi,int slot,int attack){
    float ahead,side,d[3],align;
    if(!p->active||!p->attempts)return 0;
    align=dir[0]*p->forwardX+dir[1]*p->forwardY;
    ahead=(o[0]-p->x)*p->dx+(o[1]-p->y)*p->dy;
    side=p->dx*p->forwardX+p->dy*p->forwardY;
    d[0]=p->forwardX;d[1]=p->forwardY;d[2]=0;
    if(p->leg){
        if(attack||align<.25f||now>=p->until||!P3Path(trace,o,d,lo,hi,slot,33619969,24)){
            P7Pause(p);return 4;
        }
        if(ahead>=40){
            P7Pause(p);return 3;
        }
        return 0;
    }
    if(attack||align<.25f||side<-.25f||side>.25f||ahead<42||now>=p->until)return 0;
    if(!P3Path(trace,o,d,lo,hi,slot,33619969,64))return 0;
    p->leg=1;p->dx=d[0];p->dy=d[1];p->x=o[0];p->y=o[1];
    p->until=now+400;p->blend=0;
    return 2;
}
