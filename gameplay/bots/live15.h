/* Map-local ring of completed forward handoffs, separate from the disk seed. */
typedef struct {N9Row row;int owner;} LiveRow;
typedef struct {
    int cursor,count,published,used;
    int last,start,frames,peakGap,peakGame,peakBot,slow;
    LiveRow rows[256];
} Live15;
static void LiveReset(Live15 *m){
    m->cursor=m->count=m->published=m->used=0;
    m->last=m->start=m->frames=m->peakGap=m->peakGame=m->peakBot=m->slow=0;
}
static void LiveAdd(Live15 *m,N9Local *local,int slot){
    LiveRow *r=&m->rows[m->cursor];
    r->row=local->rows[(local->cursor+127)&127];r->owner=slot;
    m->cursor=(m->cursor+1)&255;if(m->count<256)m->count++;
    m->published++;
}
static int LivePick(Live15 *m,int slot,const float *o,int approach,int now){
    int i;
    float x,y,z;
    LiveRow *v;N9Row *r;
    for(i=0;i<m->count;i++){
        v=&m->rows[(m->cursor+255-i)&255];r=&v->row;
        if(now<r->weight||now-r->weight>=900000||v->owner==slot)continue;
        if(r->approach!=approach||(unsigned)r->exit>=8u)continue;
        z=o[2]-r->z;if(z>16||z< -16)continue;
        x=o[0]-r->x;y=o[1]-r->y;
        if(x*x+y*y+z*z<32*32)return r->exit;
    }
    return -1;
}
