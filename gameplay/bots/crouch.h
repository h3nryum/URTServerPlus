/* Live playerstate, world-only clearance probe, no changes to collision physics.
   Uses a separate 16-byte record per client in the existing unused VM gap. */
static int BD_Crouch(int bs,int input,int t) {
    typedef int (*Read)(const char *);
    typedef int (*Trace)(void *,float *,float *,float *,float *,int,int);
    Read cv=(Read)-7; Trace trace=(Trace)-25;
    int slot=BD_I(bs,8),ent,ps,*s,i,hold;
    int tr[16]; float start[3],end[3],mins[3],maxs[3],vx,vy;
    signed char *cmd=(signed char *)((bs+488)&DATA_MASK);
    char key[20];
    if(slot<0 || slot>=64) return 0;
    s=(int *)(37004096+slot*16);
    KEY3
    if(cv(key)<=0) {s[0]=0;return 0;}
    ent=34091368+880*slot; ps=BD_I(ent,520);
    if(!BD_I(ent,532) || !ps || BD_I(ps,4)!=0 || BD_I(ps,68)==1023) {s[0]=0;return 0;}
    if(t<s[1] || t-s[1]>250 || s[2]!=ps) s[0]=0;
    s[1]=t;s[2]=ps;hold=s[0];
    if(cmd[23]>0) {s[0]=0;return 0;}
    vx=BD_F(ps,32);vy=BD_F(ps,36);
    if(!hold && (BD_I(bs,6540)>=0 || (cmd[21]>-40 && cmd[21]<40 && cmd[22]>-40 && cmd[22]<40) || vx*vx+vy*vy>6400.0f)) return 0;
    for(i=0;i<3;i++) {start[i]=BD_F(ps,20+4*i);end[i]=start[i];mins[i]=-15.0f;maxs[i]=15.0f;}
    mins[2]=-24.0f;maxs[2]=32.0f;
    /* Check standing at current location before releasing a held crouch. */
    if(hold) {
        trace(tr,start,mins,maxs,start,slot,65537);
        if(tr[0] || tr[1]) {cmd[23]=-127;return 1;}
    }
    end[0]+=BD_F(input,4)*24.0f;end[1]+=BD_F(input,8)*24.0f;
    trace(tr,start,mins,maxs,end,slot,65537);
    if(!tr[0] && !tr[1] && *(float *)(tr+2)>=0.99f) {s[0]=0;return 0;}
    maxs[2]=8.0f;
    trace(tr,start,mins,maxs,end,slot,65537);
    if(!tr[0] && !tr[1] && *(float *)(tr+2)>=0.99f) {s[0]=1;cmd[23]=-127;return 1;}
    s[0]=0;return 0;
}
