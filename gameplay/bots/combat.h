/* Hitscan only: preserve stock selected body point and accuracy adjustments. */
static int BH_Num(char *buf,int n,int v) {
    char digits[12]; int k=0; unsigned u;
    if(v<0){buf[n++]=45;u=0u-(unsigned)v;}else u=(unsigned)v;
    do{digits[k++]=(char)(48+u%10u);u/=10u;}while(u);
    while(k)buf[n++]=digits[--k];return n;
}
static void BH_Aim(int bs,int now,float *aim) {
    char key[32],buf[128]; float delta[3]; int ms,i,n=0,enabled,slot,lag,logging;
    typedef int (*Read)(const char *); Read cv=(Read)-7;
    typedef void (*Print)(const char *); Print print=(Print)-1;
    PREDICT_KEY
    enabled=cv(key);
    LAG_KEY
    lag=cv(key);
    LOG_KEY
    logging=cv(key);
    if(!enabled && !logging) return;
    if(!BH_Inspect(bs,now,BH_FrameRate(),lag,delta,&ms)) return;
    /* Reject invalid forecasts rather than corrupting stock aim. */
    for(i=0;i<3;i++) if(!(delta[i]>=-4096.0f && delta[i]<=4096.0f)) return;
    if(enabled) for(i=0;i<3;i++) aim[i]+=delta[i];
    if(!logging) return;
    slot=*(int *)((bs+8)&DATA_MASK);
    PRED_SLOT
    i=cv(key);if(i!=-1&&i!=slot)return;
    LOG_PREFIX
    n=BH_Num(buf,n,now);buf[n++]=32;n=BH_Num(buf,n,slot);buf[n++]=32;
    n=BH_Num(buf,n,enabled);buf[n++]=32;n=BH_Num(buf,n,ms);
    for(i=0;i<3;i++){buf[n++]=32;n=BH_Num(buf,n,(int)(delta[i]*100.0f));}
    buf[n++]=10;buf[n]=0;print(buf);
}
