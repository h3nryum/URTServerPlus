/* Choose safe near-term paths close to route intent, favoring existing momentum
 * and actual long-range clearance. A long horizontal ray is only a score,
 * never a guarantee of walkable terrain. Five candidates, no global tables. */
static int P3Momentum(P3Trace trace,const float *o,const float *d,const float *lo,const float *hi,int slot,int mask,float vx,float vy,float speed,float *out){
    float a[3],b[3],v[3],best=-100,score,clear,c,s,dist,weight,range;int i,j,chosen=-1;
    if(!(speed>=80&&speed<10000))return 0;
    dist=48+speed*.25f;if(dist>160)dist=160;
    range=P3Distance(speed);
    weight=speed/400;if(weight>1)weight=1;
    for(j=0;j<3;j++)a[j]=o[j];a[2]+=1;
    for(i=0;i<5;i++){
        c=1;s=0;if(i==1||i==2){c=.9659258f;s=.258819f;}if(i==3||i==4){c=.8660254f;s=.5f;}if(i==2||i==4)s=-s;
        v[0]=d[0]*c-d[1]*s;v[1]=d[0]*s+d[1]*c;v[2]=0;
        if(!P3Path(trace,o,v,lo,hi,slot,mask,dist))continue;
        for(j=0;j<3;j++)b[j]=a[j]+v[j]*range;
        clear=P3Sweep(trace,a,lo,hi,b,slot,mask);
        score=2*c+weight*(v[0]*vx+v[1]*vy)/speed+.75f*clear;
        if(i)score-=.08f;
        if(score>best){best=score;chosen=i;out[0]=v[0];out[1]=v[1];out[2]=0;}
    }
    return chosen>0;
}
/* 100 ms replan interval; never execute a cached diversion without a fresh
 * near path and two verified ground checks. Invalid cache triggers a replan. */
static int P3PlanMotion(P3Trace trace,P3Travel *p,int now,const float *o,const float *d,const float *lo,const float *hi,int slot,int mask,float vx,float vy,float speed,float *out){
    float dist,delta;
    if(!(speed>=80&&speed<10000)){P3CancelPlan(p);return 0;}
    delta=speed-p->planSpeed;if(delta<0)delta=-delta;
    if(now<p->nextPlan&&d[0]*p->routeX+d[1]*p->routeY>=.985f&&delta<50){
        if(!p->planChoice)return 0;
        out[0]=p->planX;out[1]=p->planY;out[2]=0;
        dist=48+speed*.25f;if(dist>160)dist=160;
        if(P3Path(trace,o,out,lo,hi,slot,mask,dist))return 2;
        /* Blocked cached turn: yield to stock/short-range recovery this frame. */
        P3CancelPlan(p);return 0;
    }
    p->routeX=d[0];p->routeY=d[1];p->planSpeed=speed;p->nextPlan=now+100+(((slot+now/50)&1)?50:0);
    p->planChoice=P3Momentum(trace,o,d,lo,hi,slot,mask,vx,vy,speed,out);
    if(p->planChoice){p->planX=out[0];p->planY=out[1];}
    return p->planChoice;
}
/* Shadow-only advanced movement readiness. No jump/crouch commands.
 * Verify a straight, supported corridor plus extra headroom; true is only
 * a candidate for a future ballistic/landing and stamina analysis. */
static int P3TraversalPreview(P3Trace trace,const float *o,const float *d,const float *lo,const float *hi,int slot,int mask,float speed,float vx,float vy){
    float a[3],b[3];int i;
    if(!(speed>=250&&speed<10000)||vx*d[0]+vy*d[1]<speed*.9f)return 0;
    if(!P3Path(trace,o,d,lo,hi,slot,mask,192))return 0;
    for(i=0;i<3;i++)a[i]=b[i]=o[i];a[2]+=1;b[2]+=65;
    return P3Sweep(trace,a,lo,hi,b,slot,mask)>=1;
}
/* Native Lift_40397 divides by vector length but scales by MAX axis.
 * Preserve the original command's peak axis on heading corrections. */
static void P3PreserveStrength(int f,int r,float x,float y,int *nf,int *nr){
    int strength=f<0?-f:f,side=r<0?-r:r;float ax=x<0?-x:x,ay=y<0?-y:y;
    if(side>strength)strength=side;if(strength>127)strength=127;
    if(!(ax>=0&&ay>=0)||!(ax>0||ay>0)){*nf=f;*nr=r;return;}
    if(ax>=ay){*nf=x<0?-strength:strength;*nr=P3Axis(y*strength/ax);}
    else {*nr=y<0?-strength:strength;*nf=P3Axis(x*strength/ay);}
}
/* Opt-in native sprint. Lift_40397 proves bit 256, forward>80, right=0,
 * and ps+184>10 select 340 rather than 220 base speed. The full meaning of
 * ps+184 is not asserted; respect it with a conservative margin. */
/* 1 combat, 2 other buttons, 3 pose, 4 resource, 5 input, 6 speed,
 * 7 blocked or misaligned path, 8 accepted, 9 native sprint already set. */
static int P3SprintReason(int f,int r,int u,int buttons,int attack,int enemy,int ground,int flags,int resource,float speed,float vz){
    if(attack||enemy>=0)return 1;
    if(buttons&~256)return 2;
    if(ground!=1022||(flags&1)||!(vz>=-40&&vz<=40))return 3;
    if(resource<=25)return 4;
    /* Forward-biased travel only; never convert strafing/backpedaling. */
    if(f<100||r< -f||r>f||u!=0)return 5;
    if(!(speed>=80&&speed<10000))return 6;
    return 8;
}
static int P3SprintGate(int f,int r,int u,int buttons,int attack,int enemy,int ground,int flags,int resource,float speed,float vz){
    return P3SprintReason(f,r,u,buttons,attack,enemy,ground,flags,resource,speed,vz)==8;
}
static int P3SprintPath(P3Trace trace,const float *o,const float *view,const float *lo,const float *hi,int slot,int mask,float vx,float vy,float speed){
    if(vx*view[0]+vy*view[1]<speed*.9f)return 0;
    return P3Path(trace,o,view,lo,hi,slot,mask,192);
}

/* Signed shortest angle in native 16-bit turn units, including wrap. */
static int P3YawDelta(int a,int b){return ((a-b+32768)&65535)-32768;}
static int P3Abs(int v){return v<0?-v:v;}
/* Choose a view yaw near route intent, bounded relative to both native
 * aim and previous final command. Reject rather than force a sharp turn.
 * No target/attack/special checks here: caller must pass the sprint gate. */
static int P3SprintHeading(int nativeYaw,int routeYaw,int valid,int previous,int limit,int *chosen){
    int delta=P3YawDelta(routeYaw,nativeYaw),yaw;
    if(P3Abs(delta)>6372)return 0; /* 35 degrees from native look */
    if(!valid){if(P3Abs(delta)>910)return 0;yaw=nativeYaw;}
    else {
        delta=P3YawDelta(routeYaw,previous);
        if(delta>limit)delta=limit;if(delta< -limit)delta=-limit;
        yaw=(previous+delta)&65535;
    }
    if(P3Abs(P3YawDelta(yaw,routeYaw))>1820||P3Abs(P3YawDelta(yaw,nativeYaw))>6372)return 0;
    *chosen=yaw;return 1;
}
