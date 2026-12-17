/* Per-map route table, negative exit evidence and bounded telemetry. */
typedef struct {int area;float xyz[3];} Node16;
typedef struct {int key;float flag[6];Node16 node[4];int bias[2];} Plan16;
typedef struct {
    Plan16 plan;int map,cursor,count,avoids,reroutes,smooth,think,control,move,stamina,ticks;
    LiveRow bad[128];
} Pool16;
#ifdef PX_MEM_R16
#define S16 ((Pool16 *)PX_MEM_R16)
#endif
static void Fail16(Pool16 *s,P3Recovery *p,int slot,int now){
    LiveRow *r=&s->bad[s->cursor];
    r->owner=slot;r->row.x=(int)p->fx;r->row.y=(int)p->fy;r->row.z=(int)p->z;
    r->row.approach=P3Sector(p->forwardX,p->forwardY);
    r->row.exit=p->sector;r->row.weight=now;
    s->cursor=(s->cursor+1)&127;if(s->count<128)s->count++;
}
static int Avoid16(Pool16 *s,float *o,int approach,int now){
    int i,bits=0;float x,y,z;N9Row *r;
    for(i=0;i<s->count;i++){
        r=&s->bad[(s->cursor+127-i)&127].row;
        if(now<r->weight||now-r->weight>20000||r->approach!=approach)continue;
        x=o[0]-r->x;y=o[1]-r->y;z=o[2]-r->z;
        if(x*x+y*y<48*48&&z*z<16*16)bits|=1<<r->exit;
    }
    return bits;
}
int Clock15(void);
static void Peak16(int *peak,int start){int delta=Clock15()-start;if(delta>*peak)*peak=delta;}
