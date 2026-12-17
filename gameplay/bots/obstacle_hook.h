static void BO_Update(int bs,int result,int goal) {
    char key[32];float dir[3],origin[3],vel[3],scale;int slot,ps,i,crouch,travel,choice,*state,now,area; BO_Progress *progress;
    typedef int (*Read)(const char *);Read cv=(Read)-7;
    typedef float (*Root)(float);Root root=(Root)-107;
    OB_KEY
    if(!cv(key))return;
    slot=*(int *)(bs+8);if(slot<0||slot>=64)return;
    progress=(BO_Progress *)(37085000+slot*64);
    if(*(int *)(bs+6540)>=0){progress->active=0;return;}
    travel=*(int *)(result+16);if(travel!=2&&travel!=3){progress->active=0;return;}
    /* Do not override special movement, waiting or weapon-assisted travel. */
    if(*(int *)(result+20)&31){progress->active=0;return;}
    ps=*(int *)(34091368+slot*880+520);if(!ps||*(int *)(ps+4)!=0||*(int *)(ps+68)==1023){progress->active=0;return;}
    for(i=0;i<3;i++){origin[i]=*(float *)(ps+20+4*i);dir[i]=*(float *)(result+28+4*i);vel[i]=*(float *)(ps+32+4*i);}
    now=*(int *)35142032;area=*(int *)(bs+4948);
    /* On a failed correction window, leave the original stock result intact. */
    if(BO_Observe(progress,now,area,origin,vel,(float *)goal,*(int *)(goal+12))){
        state=(int *)(37080000+slot*16);
        if(state[0]&&state[2]==area)state[3]=!state[3];
        return;
    }
    dir[2]=0;scale=dir[0]*dir[0]+dir[1]*dir[1];if(scale<0.0001f)return;
    scale=root(scale);if(scale<=0)return;dir[0]/=scale;dir[1]/=scale;
    crouch=(*(int *)(ps+12)&1)!=0||travel==3;
    /* Keep the successful side across consecutive blocked decisions. */
    state=(int *)(37080000+slot*16);
    now=*(int *)35142032;
    if(!state[0] || now<state[1] || state[2]!=*(int *)(bs+4948)) {
        state[0]=1;state[3]=slot&1;
    }
    state[1]=now;state[2]=*(int *)(bs+4948);
    choice=BO_Select((BO_Trace)-25,(BO_Move)-551,origin,dir,slot,*(int *)(bs+6524),crouch,state[3]);
    if(choice)BO_Begin(progress,now,area,origin,dir,(float *)goal,*(int *)(goal+12));
    BO_Accept((int *)result,choice,dir,state[3]);
    if(choice==3)state[3]=!state[3];
    if(!choice)state[0]=0;
}
