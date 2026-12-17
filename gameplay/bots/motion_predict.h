/* Observed-motion forecast, not a full UrT collision/pmove simulation. */
static int BH_Predict(const BH_State *a,const BH_State *b,int horizon,float gravity,BH_State *out) {
    float dt,span,acc; int i,air;
    if(horizon<0 || b->time<a->time || ((a->flags^b->flags)&4)) return 0;
    *out=*b; dt=horizon*0.001f; span=(b->time-a->time)*0.001f;
    air=b->ground==1023;
    for(i=0;i<3;i++) {
        acc=0;
        if(span>0 && a->ground==b->ground) acc=(b->velocity[i]-a->velocity[i])/span;
        if(i==2) acc=air?-gravity:0;
        out->origin[i]=b->origin[i]+b->velocity[i]*dt+0.5f*acc*dt*dt;
        out->velocity[i]=b->velocity[i]+acc*dt;
    }
    out->time=b->time+horizon;return 1;
}
