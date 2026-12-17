/* Bounded hull sweep with tangential collision response. Uses BotLib hulls. */
typedef void (*BH_Trace)(void *,const float *,const float *,const float *,const float *,int,int);
static void BH_Clip(float *v,const float *normal) {
    float dot=v[0]*normal[0]+v[1]*normal[1]+v[2]*normal[2]; int i;
    if(dot<0) for(i=0;i<3;i++) v[i]-=dot*normal[i];
}
static void BH_Slide(const BH_State *start,BH_State *out,int enemy,BH_Trace sweep) {
    float mins[3],maxs[3],pos[3],delta[3],end[3],trace[14],remaining; int i,bump;
    mins[0]=mins[1]=-15;mins[2]=-24;maxs[0]=maxs[1]=15;maxs[2]=(start->pmflags&1)?8:32;
    for(i=0;i<3;i++){pos[i]=start->origin[i];delta[i]=out->origin[i]-pos[i];}
    for(bump=0;bump<4;bump++) {
        for(i=0;i<3;i++) end[i]=pos[i]+delta[i];
        sweep(trace,pos,mins,maxs,end,enemy,65537);
        if(((int *)trace)[0]||((int *)trace)[1]) {for(i=0;i<3;i++)out->velocity[i]=0;break;}
        for(i=0;i<3;i++)pos[i]=trace[3+i];
        if(trace[2]>=1)break;
        remaining=1-trace[2];
        for(i=0;i<3;i++)delta[i]*=remaining;
        BH_Clip(delta,trace+6);BH_Clip(out->velocity,trace+6);
    }
    for(i=0;i<3;i++)out->origin[i]=pos[i];
}
