/* Only enter at the recorded start and heading. Recheck the next step,
 * abandon blocked corrections and never change aim or native objectives. */
static void Follow19(int slot,int ms,float *o,int ground,int combat,float yaw,signed char *cmd){
 typedef float (*Trig)(float);Trig cs=(Trig)-105,sn=(Trig)-104;
 typedef void (*Print)(const char *);Print print=(Print)-1;
 char msg[100];int i,j,n,k,action,status;float x,y,len,c,s,d[3],lo[3],hi[3],end[3];
 FixPath *path;FixState *g;
 if(BOOK->count<=0)return;
 g=GUIDE(slot);
 if(ms<g->last||ms-g->last>500)FixReset(slot);
 g->last=ms;status=0;
 if(combat){g->path=0;g->next=ms+500;return;}
 c=cs(yaw);s=sn(yaw);
 if(!g->path){
  if(ms<g->next||ground==1023||(!cmd[0]&&!cmd[1]))return;
  g->next=ms+150;
  for(i=0;i<BOOK->count;i++){
   path=&BOOK->route[i];
   if(FixDist(o,path->p[0].xyz)>48*48)continue;
   j=1;while(j<path->n-1&&FixDist(path->p[0].xyz,path->p[j].xyz)<48*48)j++;
   x=path->p[j].xyz[0]-path->p[0].xyz[0];y=path->p[j].xyz[1]-path->p[0].xyz[1];
   len=Root17(x*x+y*y);
   if(len<12||x*(cmd[0]*c+cmd[1]*s)+y*(cmd[0]*s-cmd[1]*c)<.32f*len*Root17(cmd[0]*cmd[0]+cmd[1]*cmd[1]))continue;
   g->path=i+1;g->index=1;g->began=ms;g->until=ms+1600;g->jump=0;status=1;break;
  }
  if(!g->path)return;
 }
 path=&BOOK->route[g->path-1];
 k=g->index;
 while(k<path->n&&FixDist(o,path->p[k].xyz)<23*23){k++;g->until=ms+1600;}
 g->index=k;
 if(k>=path->n)status=2;
 else if(ms>g->until||ms-g->began>15000||FixDist(o,path->p[k].xyz)>100*100)status=3;
 else{
  action=path->p[k].flags|path->p[k-1].flags;
  x=path->p[k].xyz[0]-o[0];y=path->p[k].xyz[1]-o[1];len=Root17(x*x+y*y);
  if(len>1){
   d[0]=x/len;d[1]=y/len;d[2]=0;
   lo[0]=lo[1]=-15;lo[2]=-24;hi[0]=hi[1]=15;hi[2]=(action&1)?8:32;
   for(j=0;j<3;j++)end[j]=o[j]+d[j]*(len<16?len:16);
   if(ground!=1023&&!(action&2)&&!P3Path((P3Trace)-25,o,d,lo,hi,slot,33619969,len<16?len:16))status=3;
   else if((action&2)&&P3Sweep((P3Trace)-25,o,lo,hi,end,slot,33619969)<1)status=3;
   else{
    SetAxes17(cmd,d,c,s,1);
    cmd[2]=(action&1)?-127:0;
    if((action&2)&&!(action&1)&&ground!=1023&&ms>=g->jump){cmd[2]=127;g->jump=ms+700;}
   }
  }
 }
 if(status){
  FIX_BOT
  n=12;n=P3Number(msg,n,ms);n=P3Number(msg,n,slot);n=P3Number(msg,n,g->path);n=P3Number(msg,n,status);
  msg[n++]=10;msg[n]=0;print(msg);
  if(status>=2){g->path=0;g->next=ms+3000;}
 }
}
