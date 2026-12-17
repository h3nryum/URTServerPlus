/* BOT12: Brainworks view controller and per-slot lifecycle. */
#define BA_F(p,o) (*(float *)(((p)+(o)) & DATA_MASK))
static float BA_Clamp(float x,float lo,float hi) {
    if (x<lo) return lo;
    if (x>hi) return hi;
    return x;
}
static float BA_Wrap(float x) {
    if (!(x>=-36000.0f && x<=36000.0f)) return 0.0f;
    x=x-360.0f*(int)(x/360.0f);
    if (x>180.0f) x-=360.0f;
    if (x< -180.0f) x+=360.0f;
    return x;
}
BW_KERNEL
/* Clear external view state whenever stock bot lifecycle changes. */
static void BA_Reset(int slot) {
    int i;
    float *state;
    if ((unsigned)slot>=64u) return;
    state=(float *)(37006000+slot*32);
    for(i=0;i<8;i++) state[i]=0;
    *(int *)(37042000+slot*576)=0;
    *(int *)(37080000+slot*16)=0;
    *(int *)(37085000+slot*64)=0;
}
/* Sample desired angles once per stock AI decision, not once per view frame.
 * State 6/7 hold angular target velocity until the next decision. */
static void BA_Sample(int bs,float dt) {
    int slot=*(int *)((bs+8)&DATA_MASK), enemy=*(int *)((bs+6540)&DATA_MASK);
    float *state,p,y;
    if ((unsigned)slot>=64u) return;
    state=(float *)(37006000+slot*32);
    p=BA_Wrap(BA_F(bs,6576)); y=BA_Wrap(BA_F(bs,6580));
    if (state[0]==1 && state[5]==(float)enemy && enemy>=0 && dt>0) {
        state[6]=BA_Wrap(p-state[3])/dt;
        state[7]=BA_Wrap(y-state[4])/dt;
    } else {
        state[6]=0;state[7]=0;
        if(state[0]!=1) {state[1]=0;state[2]=0;}
    }
    state[0]=1;state[3]=p;state[4]=y;state[5]=(float)enemy;
}
/* Brainworks acceleration kernel, using stock target angles and persistent velocity. */
static int BA_Update(int bs,float dt) {
    char key[32];
    int slot;
    float accel, skill, amin, amax;
    float *state, p,y,vp,vy,tp,ty;
    typedef int (*BA_Cvar)(const char *);
    BA_Cvar cv=(BA_Cvar)-7;
    slot=*(int *)((bs+8)&DATA_MASK);
    if ((unsigned)slot>=64u) return 0;
    state=(float *)(37006000+slot*32);
    AIM_ENABLE
    if (!cv(key)) {state[0]=0;return 0;}
    AIM_ACCEL_MIN
    amin=(float)cv(key);
    AIM_ACCEL_MAX
    amax=(float)cv(key);
    /* Stage 1 is explicitly Nightmare-only; avoid unverified characteristic mapping. */
    skill=1.0f;
    accel=(1.0f-skill)*amin+skill*amax;
    if (!(dt>0)) {state[0]=0;return 0;}
    p=BA_Wrap(BA_F(bs,6576)); y=BA_Wrap(BA_F(bs,6580));
    /* Hold the latest decision-rate velocity between view frames. */
    tp=0;ty=0;
    if(state[0]==1 && state[5]==(float)*(int *)((bs+6540)&DATA_MASK)) {
        tp=state[6];ty=state[7];
    }
    vp=state[1];vy=state[2];
    BA_F(bs,6564)=BA_Clamp(BW_Axis(BA_Wrap(BA_F(bs,6564)),p,tp,dt,(accel<100?100:accel),&vp),-89,89);
    BA_F(bs,6568)=BW_Axis(BA_Wrap(BA_F(bs,6568)),y,ty,dt,(accel<100?100:accel),&vy);
    state[1]=vp;state[2]=vy;
    BA_F(bs,6588)=vp*dt;BA_F(bs,6592)=vy*dt;
    if(BA_F(bs,6568)<0) BA_F(bs,6568)+=360;
    return 1;
}
#undef BA_F
