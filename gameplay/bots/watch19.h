/* Per-slot watchdog. Only displacement ends an incident. Commands below
 * are horizontal except for a bounded crouch probe during critical stalls. */
typedef struct {
 int sample,action,expire,cool,duck,stamp;float way[3],want[3];int last,since,stage,next,tries,cursor,count,intent,peer,changed,valid,hold,check,steer;float side[3];
 int failed,cursor24;float exits[8];float anchor[3],crumb[16][3],dir[3];
} WatchState19;
typedef char Size19[sizeof(WatchState19)<=384?1:-1];
#define W19(i) ((WatchState19 *)(PX_MEM_WATCH+(i)*PX_STRIDE_WATCH))
typedef struct {int x,y,z,weight;} Risk19;
#define RISKS19 ((Risk19 *)PX_MEM_RISK)
static int Stage19(int age){
 if(age>=30000)return 8;
 if(age>=20000)return 7;
 if(age>=12000)return 6;
 if(age>=8000)return 5;
 if(age>=5000)return 4;
 if(age>=3000)return 3;
 if(age>=1500)return 2;
 return age>=750;
}
static void Log19(WatchState19 *w,int slot,int now,int area,int stage){
 typedef void (*Print)(const char *);Print print=(Print)-1;
 char msg[160];int i,n;
 W19_PREFIX
 n=12;n=P3Number(msg,n,now);n=P3Number(msg,n,slot);n=P3Number(msg,n,stage);
 n=P3Number(msg,n,area);
 for(i=0;i<3;i++)n=P3Number(msg,n,(int)w->anchor[i]);
 n=P3Number(msg,n,now-w->since);n=P3Number(msg,n,w->tries);
 n=P3Number(msg,n,w->peer);n=P3Number(msg,n,w->changed);
 msg[n++]=10;msg[n]=0;print(msg);
}
/* Same-floor penalty, bounded to 128 locations. */
static int RiskAt19(float *o,int add){
 int i,k=0;Risk19 *r;
 for(i=0;i<128;i++){
  r=&RISKS19[i];
  if(r->weight<RISKS19[k].weight)k=i;
  if(r->weight>0&&o[2]-r->z<48&&r->z-o[2]<48&&LaneDist(o,r->x,r->y)<42*42){
   if(add&&r->weight<99)r->weight++;
   return r->weight;
  }
 }
 if(add){r=&RISKS19[k];r->x=o[0];r->y=o[1];r->z=o[2];r->weight=1;}
 return 0;
}
/* Drop stale detours even outside their start volume. Re-enter through
 * normal LanePrepare travel validation when another crossing is possible. */
static void Replan19(int slot,WatchState19 *w){
 LaneState *l=(LaneState *)(PX_MEM_ROUTES+slot*PX_STRIDE_ROUTES);
 int serial=l->serial,mode=l->mode,old=l->lane;
 if(mode==1&&LanePick(1,slot,serial)==old)serial=(serial+1)%24;
 LaneReset(l);l->serial=serial;l->mode=mode;w->changed++;
 Reset17(RUN17(slot));
}
static void Watch19(int bs,int ps,int slot,int now,int attack,int ground,signed char *cmd,P3Recovery *p,P3Travel *tr){
 typedef float (*Trig)(float);Trig cs=(Trig)-105,sn=(Trig)-104;
 typedef int (*Point)(float *);Point areaAt=(Point)-308;
 WatchState19 *w=W19(slot);
 float *o=(float *)(ps+20),*q,dx,dy,len,d[3],lo[3],hi[3],a,b,score,best,awayX,awayY,dist,end[3],base,reach,winX,winY;
 int adaptive=RUN17(slot)->adaptive;int i,j,t,age,area,other,peer,tries,ok,reset,near,weight;
 reset=!w->last||now<w->last||now-w->last>1000;
 if(reset){w->check=w->steer=0;w->count=w->cursor=w->intent=w->stage=w->hold=0;w->dir[0]=w->dir[1]=0;}
 w->last=now;
 dist=LaneDist(o,w->anchor[0],w->anchor[1]);
 if(reset||dist>=64*64||o[2]-w->anchor[2]>96||w->anchor[2]-o[2]>96){
  if(!reset&&w->stage>=3)Log19(w,slot,now,areaAt(o),0);
  if(dist>384*384)w->count=0;
  if(!reset&&dist<=384*384&&ground!=1023){
   for(i=0;i<3;i++)w->crumb[w->cursor][i]=w->anchor[i];
   w->cursor=(w->cursor+1)&15;if(w->count<16)w->count++;
  }
  for(i=0;i<3;i++)w->anchor[i]=o[i];
  w->failed=w->cursor24=0;w->hold=0;w->since=now;w->stage=w->tries=w->next=w->valid=w->changed=w->intent=0;
 }
 if(cmd[0]||cmd[1])w->intent=1;
 if(attack||*(int *)(bs+6540)>=0){
  w->failed=w->cursor24=0;w->steer=0;w->since=now;w->hold=w->stage=w->valid=w->intent=w->tries=w->changed=0;w->next=0;return;
 }
 if(ground==1023)return;
 age=now-w->since;t=Stage19(age);
 /* Prefer a small supported sidestep before entering a known stall cell.
  * Limit queries to walking, never alter view or button state. */
 if(!t){
  if(!RISKS19[0].weight||(!cmd[0]&&!cmd[1])||cmd[2]!=0)return;
  base=((*(int *)(bs+496)+*(int *)(bs+76))&65535)*.00009587379924f;
  a=cs(base);b=sn(base);
  dx=cmd[0]*a+cmd[1]*b;dy=cmd[0]*b-cmd[1]*a;
  len=Root17(dx*dx+dy*dy);if(len<30)return;
  dx/=len;dy/=len;
  if(now>=w->check){
   w->check=now+250;w->steer=0;
   end[0]=o[0]+dx*64;end[1]=o[1]+dy*64;end[2]=o[2];
   if(!RiskAt19(end,0)||RiskAt19(o,0))return;
   lo[0]=lo[1]=-15;lo[2]=-24;hi[0]=hi[1]=15;hi[2]=(*(int *)(ps+12)&1)?8:32;
   for(j=0;j<2;j++){
    a=((slot+j)&1)?.8f:-.8f;
    d[0]=.6f*dx-a*dy;d[1]=.6f*dy+a*dx;d[2]=0;
    end[0]=o[0]+64*d[0];end[1]=o[1]+64*d[1];
    if(RiskAt19(end,0)||!P3Path((P3Trace)-25,o,d,lo,hi,slot,33619969,64))continue;
    w->steer=now+125;w->side[0]=d[0];w->side[1]=d[1];w->side[2]=0;break;
   }
  }
  if(now<w->steer&&dx*w->side[0]+dy*w->side[1]>.4f)SetAxes17(cmd,w->side,cs(base),sn(base),0);
  return;
 }
 if(now>=w->next||t>w->stage){
  area=areaAt(o);peer=-1;near=0;awayX=awayY=0;
  for(i=0;i<64;i++){
   if(i==slot||!W19(i)->last||now-W19(i)->last>500)continue;
   other=*(int *)(34091368+i*880+520);
   if(other<=0||other>DATA_MASK-188||*(int *)(other+4)!=0)continue;
   q=(float *)(other+20);if(q[2]-o[2]>60||o[2]-q[2]>60)continue;
   if(LaneDist(o,q[0],q[1])<48*48){peer=i;near=1;awayX=o[0]-q[0];awayY=o[1]-q[1];break;}
  }
  weight=RiskAt19(o,0);
  if(!w->intent&&!near&&area>0&&!weight){w->next=now+500;w->since=now;return;}
  w->peer=peer;
  if(t>w->stage){
   if(t>=3){P3Reset(p);Reset17(RUN17(slot));}
   if((adaptive&&t==3)||t==5||t==7||t==8)Replan19(slot,w);
   if(t==6)RiskAt19(o,1);
   if(t==7){P3TravelReset(tr);w->valid=0;}
   w->stage=t;
   if(t>=3)Log19(w,slot,now,area,t);
  }else if(t==8&&now>=w->hold){Replan19(slot,w);Log19(w,slot,now,area,t);}
  if(t==8&&now>=w->hold)w->hold=now+30000;
  if(adaptive&&w->valid&&w->tries){
   j=2*w->cursor24;w->exits[j]=w->dir[0];w->exits[j+1]=w->dir[1];
   w->cursor24=(w->cursor24+1)&3;if(w->failed<4)w->failed++;
  }
  w->tries++;w->next=now+(t<3?350:650)+(slot%4)*35;
  w->valid=0;best=-10000;d[2]=0;
  lo[0]=lo[1]=-15;lo[2]=-24;hi[0]=hi[1]=15;hi[2]=(*(int *)(ps+12)&1)?8:32;
  base=((*(int *)(bs+496)+*(int *)(bs+76))&65535)*.00009587379924f;
  tries=t>=6||!area?16:8;
  for(i=0;i<tries+(t>=4?w->count:0);i++){
   if(i>=tries){
    q=w->crumb[(w->cursor-1-(i-tries))&15];
    if(q[2]-o[2]>48||o[2]-q[2]>48)continue;
    dx=q[0]-o[0];dy=q[1]-o[1];len=Root17(dx*dx+dy*dy);
    if(len<32||len>240)continue;
    d[0]=dx/len;d[1]=dy/len;
   }else{
    a=(i+w->tries*3+slot)*6.2831853f/tries;d[0]=cs(a);d[1]=sn(a);
   }
   reach=t==1?24:56;
   ok=P3Path((P3Trace)-25,o,d,lo,hi,slot,33619969,reach);
   if(!ok&&t>=2){reach=18;ok=P3Path((P3Trace)-25,o,d,lo,hi,slot,33619969,reach);}
   if(!ok)continue;
   for(j=0;j<3;j++)end[j]=o[j]+reach*d[j];
   score=reach+(awayX*d[0]+awayY*d[1])*2;
   if(i>=tries&&w->tries%3)score+=75;
   if((!area||t>=6)&&areaAt(end)>0)score+=80;
   if(RiskAt19(end,0))score-=40;
   if(t==1&&!near)score+=.4f*(cmd[0]*(cs(base)*d[0]+sn(base)*d[1])+cmd[1]*(sn(base)*d[0]-cs(base)*d[1]));
   if(w->tries>1)score-=35*(w->dir[0]*d[0]+w->dir[1]*d[1]);
   if(adaptive)score-=Penalty24(w->exits,w->failed,d);
   if(score>best){best=score;winX=d[0];winY=d[1];w->valid=1;w->dir[2]=reach;}
  }
  if(w->valid){w->dir[0]=winX;w->dir[1]=winY;}
  else {w->dir[0]=w->dir[1]=0;}
 }
 /* Recheck the next short step before holding a command across ticks. */
 if(w->valid&&now<w->next-(w->dir[2]<20?480:180)){
  lo[0]=lo[1]=-15;lo[2]=-24;hi[0]=hi[1]=15;hi[2]=(*(int *)(ps+12)&1)?8:32;
  if(!P3Path((P3Trace)-25,o,w->dir,lo,hi,slot,33619969,16)){w->valid=0;return;}
  base=((*(int *)(bs+496)+*(int *)(bs+76))&65535)*.00009587379924f;SetAxes17(cmd,w->dir,cs(base),sn(base),1);
 }
 if(t==8&&w->tries%3==0)cmd[2]=-127;
}
