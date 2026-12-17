/* Reduced motion-state interpolation: timestamps in milliseconds.
 * Discrete fields come from newer sample; never blend teleport states.
 * Raw movement flags remain available without assuming UrT-specific meanings. */
typedef struct { int time, flags; float origin[3], velocity[3]; int ground, pmflags; } BH_State;
static int BH_Movement(const BH_State *s) {
    /* Ground contact is independent of the unverified UrT pm_flags mapping. */
    if(s->ground!=1023) return 1;
    if(s->velocity[2]>0) return 2;
    if(s->velocity[2]<0) return 3;
    return 4;
}
static void BH_Blend(const BH_State *a,const BH_State *b,int t,BH_State *out) {
    const BH_State *older=a,*newer=b;
    float w; int i;
    if(a->time>b->time) {older=b;newer=a;}
    if(a->time==b->time || t<=older->time) {*out=*older;return;}
    if(t>=newer->time || ((older->flags^newer->flags)&4)) {*out=*newer;return;}
    w=(float)(t-older->time)/(float)(newer->time-older->time);
    *out=*newer;out->time=t;
    for(i=0;i<3;i++) {
        out->origin[i]=older->origin[i]*(1-w)+newer->origin[i]*w;
        out->velocity[i]=older->velocity[i]*(1-w)+newer->velocity[i]*w;
    }
}
static int BH_At(const int *head,int t,BH_State *out) {
    int count=head[0], newest=head[4], oldest,i;
    const BH_State *a,*b;
    if(count<1 || count>12 || newest<0 || newest>=12) return 0;
    oldest=(newest+13-count)%12;
    a=(const BH_State *)(head+8+oldest*10);
    if(t<=a->time) {*out=*a;return 1;}
    for(i=1;i<count;i++) {
        b=(const BH_State *)(head+8+((oldest+i)%12)*10);
        if(t<=b->time) {BH_Blend(a,b,t,out);return 1;}
        a=b;
    }
    *out=*a;return 1;
}
