/* Counter lateral drift only while velocity still agrees with travel.
 * Both the target corridor and the adjusted step must be walkable. */
static int Bend24(float vx,float vy,float speed,float *d,float *out){
 float slip,gain,len;
 if(speed<145||speed>540||vx*d[0]+vy*d[1]<.72f*speed)return 0;
 slip=(vy*d[0]-vx*d[1])/speed;
 if(slip<.055f&&slip>-.055f)return 0;
 gain=slip*(speed>300?.48f:.32f);
 len=Root17(1+gain*gain);
 out[0]=(d[0]+gain*d[1])/len;out[1]=(d[1]-gain*d[0])/len;out[2]=0;
 return 1;
}
/* Require a clear approach and a continuous, supported crouch passage. */
static int Duck24(P3Trace trace,int slot,float *o,float *d,float speed){
 float lo[3],hi[3],a[3],b[3],dist;int i;
 if(speed<240)return 0;
 dist=40+speed*.15f;if(dist>112)dist=112;
 lo[0]=lo[1]=-15;lo[2]=-24;hi[0]=hi[1]=15;hi[2]=32;
 for(i=0;i<3;i++){a[i]=o[i];b[i]=a[i]+dist*d[i];}
 a[2]+=1;b[2]+=1;
 if(P3Sweep(trace,a,lo,hi,b,slot,65537)>=1)return 0;
 hi[2]=8;
 return P3Path(trace,o,d,lo,hi,slot,33619969,dist);
}
/* A recent failed exit stays expensive, never forbidden. */
static float Penalty24(float *history,int count,float *d){
 int i;float dot,cost=0;
 for(i=0;i<count;i++){
  dot=d[0]*history[2*i]+d[1]*history[2*i+1];
  if(dot>.65f)cost+=125*(dot-.65f);
 }
 return cost;
}
/* Probe a side wall with the standing body. Reject floor slopes, bodies
 * and wall normals that would push the bot away from its active goal. */
static int Wall24(P3Trace trace,int slot,float *o,float *d,float *lo,float *hi){
 union {float f[32];int i[32];} tr;
 float b[3],nx,ny,v[3];int j,i;
 for(j=-1;j<=1;j+=2){
  b[0]=o[0]-d[1]*j*12;b[1]=o[1]+d[0]*j*12;b[2]=o[2];
  for(i=0;i<32;i++)tr.i[i]=0;
  trace(&tr,o,lo,hi,b,slot,65537);
  if(tr.i[0]||tr.i[1]||tr.f[2]>=1||tr.f[2]<0||tr.f[8]>.15f||tr.f[8]<-.15f)continue;
  nx=tr.f[6];ny=tr.f[7];
  if((nx*d[1]-ny*d[0])*j<.95f)continue;
  v[0]=.8f*d[0]+.6f*nx;v[1]=.8f*d[1]+.6f*ny;v[2]=0;
  if(P3Path(trace,o,v,lo,hi,slot,33619969,72))return 1;
 }
 return 0;
}
static int Shoulder24(P3Trace trace,int slot,float *o,float *d,float *way){
 float lo[3],hi[3],a[3],b[3],v[3];int i,j;
 lo[0]=lo[1]=-15;lo[2]=-24;hi[0]=hi[1]=15;hi[2]=32;
 for(i=0;i<3;i++){a[i]=o[i];b[i]=a[i]+48*d[i];}
 a[2]+=1;b[2]+=1;
 if(P3Sweep(trace,a,lo,hi,b,slot,65537)>=1)return 0;
 for(i=0;i<2;i++){
  j=((slot+i)&1)?1:-1;
  v[0]=.44f*d[0]-.898f*j*d[1];v[1]=.44f*d[1]+.898f*j*d[0];v[2]=0;
  if(P3Path(trace,o,v,lo,hi,slot,33619969,52)){
   way[0]=v[0];way[1]=v[1];way[2]=0;return 1;
  }
 }
 return 0;
}
