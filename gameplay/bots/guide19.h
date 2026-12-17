/* Dedicated solo session. The same sampled frames drive the recording
 * and the progress prompts. Human commands are never modified. */
static void Guide19(int ms,RecRow18 *r){
 typedef void (*Send)(int,const char *);Send send=(Send)-18;
 typedef void (*Print)(const char *);Print print=(Print)-1;
 typedef float (*Trig)(float);Trig cs=(Trig)-105,sn=(Trig)-104;
 char msg[180];int i,n,prior;float *p,dx,dy,z,yaw,f,rt;
 FixState *g;FixPath *path;
 if(BOOK->count!=-1||r->bot)return;
 g=GUIDE(r->slot);path=&BOOK->route[0];
 if(g->life!=r->life||ms<g->last||ms-g->last>500){FixReset(r->slot);g->life=r->life;}
 g->last=ms;prior=g->stage;
 if(g->stage>0&&g->stage<3&&ms-g->began>20000)g->stage=0;
 if(!g->stage&&FixDist(r->pos,path->p[0].xyz)<48*48){g->stage=1;g->began=ms;}
 else if(g->stage==1&&FixDist(r->pos,path->p[1].xyz)<80*80)g->stage=2;
 else if(g->stage==2&&FixDist(r->pos,path->p[2].xyz)<72*72)g->stage=3;
 if(prior!=g->stage){
  FIX_EVENT
  n=12;n=P3Number(msg,n,r->slot);n=P3Number(msg,n,r->life);n=P3Number(msg,n,g->stage);
  n=P3Number(msg,n,g->began);n=P3Number(msg,n,ms);msg[n++]=10;msg[n]=0;print(msg);
  g->notify=0;
 }
 if(ms<g->notify)return;
 g->notify=ms+350;
 if(g->stage==3){FIX_DONE send(r->slot,msg);g->notify=ms+3000;return;}
 p=path->p[g->stage].xyz;dx=p[0]-r->pos[0];dy=p[1]-r->pos[1];z=p[2]-r->pos[2];
 yaw=r->angles[1]*.01745329252f;f=dx*cs(yaw)+dy*sn(yaw);rt=dx*sn(yaw)-dy*cs(yaw);
 if(!g->stage){FIX_START}else if(g->stage==1){FIX_BLOCK}else{FIX_GOAL}
 for(n=0;msg[n];n++){}
 if(f< -16){FIX_BACK}else{FIX_FORWARD}
 n=P3Number(msg,n,(int)(f<0?-f:f));
 if(rt<0){FIX_LEFT}else{FIX_RIGHT}
 n=P3Number(msg,n,(int)(rt<0?-rt:rt));
 if(z>36||z< -36){FIX_Z n=P3Number(msg,n,(int)z);}
 msg[n++]=34;msg[n]=0;send(r->slot,msg);
}
