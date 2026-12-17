/* Small indexed-by-slot histories. The shared table is read only in play.
 * Each row holds XYZ, approach sector, exit sector and evidence or timestamp. */
typedef struct {int x,y,z,approach,exit,weight;} N9Row;
typedef struct {int cursor;N9Row rows[128];} N9Local;
typedef struct {int checksum,count;N9Row rows[256];} N9Shared;

static void N9Remember(N9Local *m,int now,int x,int y,int z,int approach,int exit){
    N9Row *r=&m->rows[m->cursor];
    m->cursor=(m->cursor+1)&127;
    r->x=x;r->y=y;r->z=z;r->approach=approach;r->exit=exit;r->weight=now;
}
/* Run only at a stall. Ignore other floors and conflicting incoming directions. */
static int N9Pick(N9Local *m,N9Shared *shared,const float *o,int approach,int now){
    int i,choice=-1;
    float x,y,z,dist,best=48*48;
    N9Row *r;
    for(i=0;i<128+shared->count;i++){
        if(i<128){
            r=&m->rows[(m->cursor+127-i)&127];
            if(!r->weight||now<r->weight||now-r->weight>=900000)continue;
        }else{
            r=&shared->rows[i-128];
            if(r->weight<2)continue;
        }
        if(r->exit<0||r->exit>7||r->approach<0||r->approach>7)continue;
        if(((r->approach-approach+9)&7)>2)continue;
        z=o[2]-r->z;if(z>20||z< -20)continue;
        x=o[0]-r->x;y=o[1]-r->y;dist=x*x+y*y+z*z;
        if(dist<best){best=dist;choice=r->exit;}
    }
    return choice;
}
