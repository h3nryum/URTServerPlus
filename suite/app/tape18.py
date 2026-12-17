"""R18 little endian synchronized server frames and pre-think human commands."""
import struct,math
HEADER=struct.Struct('<4i')
ROW=struct.Struct('<11i9f3i')
def blocks(f):
    while True:
        pos=f.tell()
        h=f.read(16)
        if len(h)<16:f.seek(pos);return
        magic,key,t,n=HEADER.unpack(h)
        if magic!=18001818 or n< -2 or n>64:raise ValueError(f'Invalid recording at {pos}')
        data=f.read(ROW.size*(1 if n==-2 else max(0,n)))
        if len(data)%ROW.size or len(data)!=ROW.size*(1 if n==-2 else max(0,n)):
            f.seek(pos);return
        yield key,t,n,data

def valid(r):
    return 0<=r[0]<64 and r[1] in (0,1) and all(math.isfinite(x) and abs(x)<1000000 for x in r[11:20])
def unpack(r):
    w,f,s,u=struct.unpack('<Bbbb',struct.pack('<i',r[7]))
    return [*r[:7],w,f,s,u,*r[8:11],*r[11:20],*(v&65535 for v in r[20:])]
COLS=['slot','is_bot','team','pm_flags','ground_entity','cmd_ms','buttons','item_id','forward','right','up','view_height','state_ms','life','x','y','z','vx','vy','vz','pitch','yaw','roll','cmd_pitch_u16','cmd_yaw_u16','cmd_roll_u16']
