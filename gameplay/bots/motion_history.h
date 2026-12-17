/* BOT12 2B: visibility-gated motion history, 12 samples per observer.
 * Adaptation of the Brainworks history concept, not its full predictor.
 * All storage is in the extended QVM data gap, separate from view state. */
#define BH_I(p,o) (*(int *)(((p)+(o)) & DATA_MASK))
#define BH_F(p,o) (*(float *)(((p)+(o)) & DATA_MASK))
static void BH_Record(int bs,float visible,int observed_at) {
    int slot=BH_I(bs,8), enemy=BH_I(bs,6540), ent,ps,t,flags,i,index;
    int *head,*sample;
    if ((unsigned)slot>=64u) return;
    head=(int *)(37042000+slot*576);
    if (!(visible>0.0f) || (unsigned)enemy>=64u) {head[0]=0;return;}
    ent=34091368+enemy*880;
    if (!BH_I(ent,532) || !(ps=BH_I(ent,520)) || BH_I(ps,4)!=0) {head[0]=0;return;}
    t=BH_I(ps,0); flags=BH_I(ps,104);
    if (head[0]<1 || head[0]>12 || head[4]<0 || head[4]>=12 || head[1]!=enemy || t<head[2] || observed_at<head[128+head[4]] || ((flags^head[3])&4)) {
        head[0]=0;head[4]=-1;
    } else if(t==head[2]) return;
    index=(head[4]+1)%12;
    sample=head+8+index*10;
    head[128+index]=observed_at;
    sample[0]=t;sample[1]=flags;
    for(i=0;i<3;i++) {sample[2+i]=BH_I(ps,20+i*4);sample[5+i]=BH_I(ps,32+i*4);}
    sample[8]=BH_I(ps,68);sample[9]=BH_I(ps,12);
    head[7]=BH_I(ps,48);head[1]=enemy;head[2]=t;head[3]=flags;head[4]=index;
    if(head[0]<12) head[0]++;
}
#undef BH_I
#undef BH_F

/* Diagnostic integration: use observed gravity and the configured server
 * frame duration, then sweep the predicted displacement against world solids. */
static int BH_Inspect(int bs,int now,int fps,int lag,float *delta,int *ms) {
    int slot=*(int *)((bs+8)&DATA_MASK), *head, t,horizon,oldest,frame,enemy,sync,i;
    BH_State result,forecast,selected,*latest;
    
    BH_Trace sweep=(BH_Trace)-25;
    if ((unsigned)slot>=64u) return 0;
    head=(int *)(37042000+slot*576);
    head[5]=0;
    if(head[0]<1 || head[0]>12 || head[4]<0 || head[4]>=12 || fps<=0) return 0;
    latest=(BH_State *)(head+8+head[4]*10);

    oldest=(head[4]+13-head[0])%12;
    frame=1000/fps; enemy=head[1];
    if((unsigned)enemy>=64u || frame<=0) return 0;
    sync=(*(int *)((34091368+enemy*880+424)&DATA_MASK)&8)!=0;
    horizon=BH_Latency(sync,enemy,slot,frame,now,now+frame,
        latest->time-((BH_State *)(head+8+oldest*10))->time,
        head[128+head[4]]-head[128+oldest]);
    /* Native asynchronous latency is zero until history exists. */
    if(!sync && head[0]<2) horizon=0;
    if(!BH_Lagged(head,horizon,lag,&selected,&horizon)) return 0;
    if(horizon>frame*4) return 0;
    t=selected.time-frame;
    if(!BH_At(head,t,&result)) return 0;
    if(!BH_Predict(&result,&selected,horizon,(float)head[7],&forecast)) return 0;
    BH_Slide(&selected,&forecast,head[1],sweep);
    head[5]=BH_Movement(&result);head[6]=forecast.time;
    for(i=0;i<3;i++) delta[i]=forecast.origin[i]-latest->origin[i];
    *ms=horizon;
    return 1;
}
