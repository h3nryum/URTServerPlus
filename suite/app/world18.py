"""Bake a local static BSP world mesh. Positions are eighth-unit shorts where safe."""
import struct,math
V=struct.Struct('<fffBBBB')
def world(b):
    if b[:4]!=b'IBSP':raise ValueError('not a Q3 map')
    def lump(i,fmt):
        off,size=struct.unpack_from('<ii',b,8+i*8)
        if off<0 or size<0 or off+size>len(b):raise ValueError('bad BSP')
        return list(struct.iter_unpack('<'+fmt,b[off:off+size]))
    shaders=lump(1,'64sii');vs=lump(10,'10f4B');idx=lump(11,'i')
    faces=lump(13,'26i');first,count=lump(7,'6f4i')[0][6:8]
    mesh=bytearray()
    def tri(a,b,c):
        u=[b[i]-a[i] for i in range(3)];w=[c[i]-a[i] for i in range(3)]
        n=[u[1]*w[2]-u[2]*w[1],u[2]*w[0]-u[0]*w[2],u[0]*w[1]-u[1]*w[0]]
        l=math.sqrt(sum(x*x for x in n))
        if l<.01:return
        x,y,z=[q/l for q in n]
        base=(112,130,135) if abs(z)<.65 else (75,92,96)
        if b'red' in tex:base=(168,96,86)
        elif b'blue' in tex:base=(74,131,179)
        light=.77+.25*x+.14*y+.16*abs(z)
        for p in (a,b,c):
            mesh.extend(V.pack(*p[:3],*(int(q*light) for q in base),255))
    for face in faces[first:first+count]:
        sh,_,kind,v,n,j,m=face[:7]
        tex,flags,_=shaders[sh];tex=tex.lower()
        if flags&(4|128) or b'common/clip' in tex or b'sky/' in tex:continue
        if kind in (1,3):
            for k in range(j,j+m-2,3):tri(*(vs[v+idx[k+h][0]] for h in range(3)))
        elif kind==2:
            width,height=face[24:]
            if not (3<=width<=129 and 3<=height<=129 and width*height<=n):continue
            for y in range(0,height-2,2):
                for x in range(0,width-2,2):
                    def patch(u,t):
                        a=((1-u)**2,2*u*(1-u),u*u);c=((1-t)**2,2*t*(1-t),t*t)
                        return tuple(sum(vs[v+(y+i)*width+x+k][d]*a[k]*c[i] for i in range(3) for k in range(3)) for d in range(3))
                    grid=[[patch(i/3,k/3) for i in range(4)] for k in range(4)]
                    for i in range(3):
                        for k in range(3):
                            a,b1,c,d=grid[i][k],grid[i][k+1],grid[i+1][k+1],grid[i+1][k]
                            tri(a,b1,c);tri(a,c,d)
        if len(mesh)>96000000:raise ValueError('mesh limit')
    return mesh
