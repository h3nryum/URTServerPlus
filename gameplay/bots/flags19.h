/* Solo demonstrations only. Allocate non-trigger visual items through the
 * engine's game allocator. No changes to either live flag or team scores.
 * R19 keeps 216 spare bytes following the serialized FixBook. */
extern int Lift_277165(LiftStack *,int);
static void GateFlags(LiftStack *stack,int sp,RecRow18 *r){
 typedef void (*Link)(int);Link link=(Link)-31;
 typedef void (*Print)(const char *);Print print=(Print)-1;
 int *ids=(int *)(PX_MEM_FIX+8232);
 int team,i,j,ent,model,gate;float *p,v;char msg[64];
 if(BOOK->count!=-1||r->bot||BOOK->route[0].n!=3)return;
 team=r->team;if(team!=1&&team!=2)return;
 if(ids[4]==team)return;
 if(*(int *)34992508<64||*(int *)34992508>1016)return;
 for(i=0;i<4;i++){
  gate=i<2?i: (i==2?1:2);
  model=i==0?3-team:(i==3?team:i);
  if(i==2)model=2;
  ent=ids[i];
  if(!ent){
   ent=Lift_277165(stack,sp);
   if(ent<34147688||ent>=34091368+1022*880||(ent-34091368)%880)return;
   ids[i]=ent;
  }
  if(!*(int *)(ent+532))return;
  p=BOOK->route[0].p[gate].xyz;
  *(int *)(ent+4)=2;
  *(int *)(ent+12)=0;
  *(int *)(ent+148)=1022;
  *(int *)(ent+160)=model;
  *(int *)(ent+164)=0;
  *(int *)(ent+756)=17660+68*model;
  *(int *)(ent+424)=32;
  *(int *)(ent+152)=gate==1?553698047:(model==1?402653439:419364864);
  for(j=0;j<3;j++){
   v=p[j];
   if(j==2)v+=gate==1?32:0;
   if(j==0&&gate==1)v+=i==1?-12:12;
   *(float *)(ent+24+j*4)=v;*(float *)(ent+92+j*4)=v;*(float *)(ent+488+j*4)=v;
  }
  link(ent);
 }
 ids[4]=team;
 FLAG_READY print(msg);
}
