/* A correction is a directional sequence of xyz and posture flags. */
typedef struct {float xyz[3];int flags;} FixPoint;
typedef struct {int n;FixPoint p[64];} FixPath;
typedef struct {int key,count;FixPath route[8];} FixBook;
typedef struct {int path,index,last,until,next,life,stage,began,notify,jump;} FixState;
#define BOOK ((FixBook *)PX_MEM_FIX)
#define GUIDE(i) ((FixState *)(PX_MEM_GUIDE+(i)*PX_STRIDE_GUIDE))
typedef char FixSize[(sizeof(FixBook)==8232&&sizeof(FixState)<=64)?1:-1];
static float FixDist(float *a,float *b){
 float x=a[0]-b[0],y=a[1]-b[1],z=a[2]-b[2];return x*x+y*y+z*z;
}
static void FixReset(int slot){
 int i;for(i=0;i<sizeof(FixState)/4;i++)((int *)GUIDE(slot))[i]=0;
}
