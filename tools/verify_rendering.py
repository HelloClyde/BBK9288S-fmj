"""Compare packed renderer fast paths with a separate per-pixel reference."""
import random
import struct


def verify_rendering(invoke, read, write, syms, gui, slots):
    rng=random.Random(9288)
    frame=struct.unpack('<I',read(syms['canvas'],4))[0]
    source=0x026a0000
    def pixel(data,pitch,x,y):return (data[y*pitch+x//4]>>(6-2*(x&3)))&3
    def put(data,x,y,color):
        i=y*60+x//4;shift=6-2*(x&3)
        data[i]=(data[i]&~(3<<shift))|(color<<shift)
    pictures=0
    for x,y,w,h in ((0,0,16,16),(4,5,16,7),(-4,-1,20,4),(1,3,13,8),
                     (232,155,16,16),(239,159,5,4)):
        pitch=(w+3)//4;image=rng.randbytes(pitch*h);write(source,image)
        for mode in range(5):
            original=rng.randbytes(9600);expected=bytearray(original);write(frame,original)
            for py in range(max(0,y),min(160,y+h)):
                for px in range(max(0,x),min(240,x+w)):
                    color=pixel(image,pitch,px-x,py-y);old=pixel(expected,60,px,py)
                    color=(color,old|color,old&color,color^3,old^3)[mode]
                    put(expected,px,py,color)
            invoke('draw_virtual_picture',x,y,w,h,source,frame,mode)
            assert read(frame,9600)==expected,(x,y,w,h,mode)
            pictures+=1
    brush=0x026e1780;write(gui+slots['GetBrushColor'],struct.pack('<I',brush))
    fills=0
    for x,y,w,h in ((9,50,141,45),(-4,2,9,3),(239,159,12,6)):
        for color in range(4):
            original=rng.randbytes(9600);expected=bytearray(original);write(frame,original)
            for py in range(max(0,y),min(160,y+h)):
                for px in range(max(0,x),min(240,x+w)):put(expected,px,py,color)
            invoke('fill_box',1,x,y,w,h,handlers={brush:lambda _,c=color:c})
            assert read(frame,9600)==expected,(x,y,w,h,color)
            fills+=1
    write(gui+slots['GetBrushColor'],struct.pack('<I',0x026e0000))
    return dict(packed_bitmap_vectors=pictures,packed_fill_vectors=fills)
