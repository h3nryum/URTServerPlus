/* Capture move intent before local recovery. View direction remains free. */
static int Traverse19(int slot,int now,int ground,int flags,float speed,int combat,float *o,signed char *cmd,float yaw){
 typedef float (*Trig)(float);Trig cs=(Trig)-105,sn=(Trig)-104;
 typedef void (*Print)(const char *);Print print=(Print)-1;
 WatchState19 *w=W19(slot);
 float d[3],s,c,len,lo[3],hi[3];int i,h,k,n;char msg[100];
 if(!w->last||now<w->last||now-w->last>500){
  w->sample=w->action=w->expire=w->cool=w->duck=w->stamp=0;
 }
 if(ground==1023){w->action=0;return 0;}
 if(w->duck){
  lo[0]=lo[1]=-15;lo[2]=-24;hi[0]=hi[1]=15;hi[2]=32;
  if(P3Sweep((P3Trace)-25,o,lo,hi,o,slot,65537)<1)return 1;
  w->duck=0;
 }
 if(combat||(!cmd[0]&&!cmd[1]))return 0;
 s=sn(yaw);c=cs(yaw);
 d[0]=cmd[0]*c+cmd[1]*s;d[1]=cmd[0]*s-cmd[1]*c;d[2]=0;
 len=Root17(d[0]*d[0]+d[1]*d[1]);if(len<25)return 0;
 d[0]/=len;d[1]/=len;
 if(now>=w->sample){
  w->sample=now+100+(slot%3)*10;
  k=Clear19((P3Trace)-25,slot,o,d,w->way,&h);
  if(!k&&RUN17(slot)->adaptive&&cmd[2]==0&&Duck24((P3Trace)-25,slot,o,d,speed))k=1;
  if(k==2){
   if(now<w->cool||(flags&1)||cmd[2]<0)k=0;
   else w->cool=now+1500;
  }
  /* If a tall free-standing obstacle has two open shoulders, choose
   * a supported one consistently. Never classify a player as a wall. */
  if(!k&&RUN17(slot)->adaptive&&w->stage>=1&&w->stage<3&&!cmd[2]&&
     Shoulder24((P3Trace)-25,slot,o,d,w->way))k=3;
  w->action=k;w->expire=now+140;
  for(i=0;i<3;i++)w->want[i]=d[i];
  if(k&&now>=w->stamp){
   w->stamp=now+1000;
   HEIGHT_PREFIX
   n=13;n=P3Number(msg,n,now);n=P3Number(msg,n,slot);n=P3Number(msg,n,k);n=P3Number(msg,n,h);
   for(i=0;i<3;i++)n=P3Number(msg,n,(int)o[i]);
   msg[n++]=10;msg[n]=0;print(msg);
  }
 }
 if(now>=w->expire||w->want[0]*d[0]+w->want[1]*d[1]<.85f)return 0;
 k=w->action;if(k==1)w->duck=1;
 if(k==2)w->action=0;
 return k;
}
