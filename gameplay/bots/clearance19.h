/* Classify world geometry using a full player hull. Only the final
 * commitment test includes bodies. Heights are relative to the feet. */
static int Clear19(P3Trace trace,int slot,float *o,float *d,float *side,int *height){
 float a[3],b[3],c[3],lo[3],hi[3],v[3],hit,reach,rise,f;
 int i,j,pass,dir;
 union {float f[32];int i[32];} tr;
 *height=0;
 lo[0]=lo[1]=-15;lo[2]=-24;hi[0]=hi[1]=15;hi[2]=32;
 for(i=0;i<3;i++){a[i]=o[i];b[i]=o[i]+d[i]*60;}
 a[2]+=1;b[2]+=1;
 hit=P3Sweep(trace,a,lo,hi,b,slot,65537);
 if(hit>=1)return 0;
 /* A low overhead obstruction must allow a supported crouching corridor. */
 hi[2]=8;
 if(P3Path(trace,o,d,lo,hi,slot,65537,60)){
  if(P3Sweep(trace,a,lo,hi,b,slot,33619969)>=1)return 1;
  return 0;
 }
 hi[2]=32;
 /* Try the actual opening alongside a jamb before treating it as a ledge.
  * Both clear often means a free-standing object, so leave that to the
  * height test. Never steer toward an unsupported side. */
 pass=0;
 for(j=-1;j<=1;j+=2){
  v[0]=.8f*d[0]-.6f*j*d[1];v[1]=.8f*d[1]+.6f*j*d[0];v[2]=0;
  if(P3Path(trace,o,v,lo,hi,slot,33619969,60)){
   pass++;for(i=0;i<3;i++)side[i]=v[i];
  }
 }
 if(pass==1)return 3;
 /* Check the vertical launch space, overhead sweep and landing plane.
  * Refuse tall walls, thin rails and low ceilings. */
 reach=hit*60+26;
 if(reach>60)return 0;
 for(i=0;i<3;i++)c[i]=a[i];
 c[2]+=46;
 if(P3Sweep(trace,a,lo,hi,c,slot,33619969)<1)return 0;
 for(i=0;i<3;i++)b[i]=c[i]+reach*d[i];
 if(P3Sweep(trace,c,lo,hi,b,slot,33619969)<1)return 0;
 for(i=0;i<3;i++)a[i]=b[i];
 a[2]-=49;
 for(i=0;i<32;i++)tr.i[i]=0;
 trace(&tr,b,lo,hi,a,slot,65537);
 if(tr.i[0]||tr.i[1]||tr.f[2]<0||tr.f[2]>=1||tr.f[8]<.7f)return 0;
 rise=47-49*tr.f[2];*height=(int)(rise+.5f);
 if(rise<=18||rise>42)return 0;
 /* Smaller footprint samples require walkable support on both sides
  * of landing center. Reject a thin pipe masquerading as a platform. */
 for(i=0;i<3;i++)c[i]=b[i];
 c[2]=o[2]+rise+1;
 if(P3Sweep(trace,b,lo,hi,c,slot,33619969)<1)return 0;
 lo[0]=lo[1]=-2;hi[0]=hi[1]=2;
 for(j=-1;j<=1;j+=2){
  for(i=0;i<3;i++)a[i]=b[i]=c[i]+j*8*d[i];
  b[2]-=4;
  trace(&tr,a,lo,hi,b,slot,65537);
  if(tr.i[0]||tr.i[1]||tr.f[2]>=1||tr.f[8]<.7f)return 0;
 }
 return 2;
}
