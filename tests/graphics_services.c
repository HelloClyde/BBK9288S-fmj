#include "compat/9288t/runtime.h"
#include <stdlib.h>
#include <setjmp.h>
#include <stdio.h>
#include "generated/9288t/functions.h"
void oracle_05ce4(FumuContext *,FumuWord);
static jmp_buf frame_stop;
static unsigned int stop_frames;
FumuWord test_graphics_rasterize;
void test_run_menu_frame(FumuContext *c,unsigned int oracle)
{
    stop_frames=2;
    if (!setjmp(frame_stop)) {
        if (oracle) oracle_05ce4(c,0x02705ce4);else fumu_05ce4(c,0x02705ce4);
    }
    stop_frames=0;
}

enum { GRAPHICS_LOG_CAPACITY=65536 };
FumuWord test_graphics_enabled,test_graphics_count,test_graphics_log[GRAPHICS_LOG_CAPACITY*12];
unsigned char test_graphics_data[GRAPHICS_LOG_CAPACITY*64];
unsigned char test_graphics_description_cache[GRAPHICS_LOG_CAPACITY*16];
extern FumuWord test_input_enabled;
extern FumuWord test_input_menu_frame_enabled;
int test_input_service(FumuContext *,FumuWord,FumuWord *);
FumuWord test_graphics_dc_address,test_graphics_change_dc,test_graphics_x_delta,test_graphics_y_delta;

void test_configure_graphics(void)
{
    unsigned int used=test_graphics_count;
    test_graphics_enabled=1;test_graphics_count=0;test_graphics_dc_address=0;test_graphics_change_dc=0;test_graphics_rasterize=0;test_input_enabled=0;test_input_menu_frame_enabled=0;
    test_graphics_x_delta=7;test_graphics_y_delta=11;
    /* Only populated records need clearing; untouched records are already zero.
     * This keeps long-scroll tracing from slowing every small differential. */
    for (unsigned int i=0;i<used*12;++i) test_graphics_log[i]=0;
    for (unsigned int i=0;i<used*64;++i) test_graphics_data[i]=0;
    for (unsigned int i=0;i<used*16;++i) test_graphics_description_cache[i]=0;
}
void test_graphics_call(FumuContext *c,FumuWord pc)
{
    unsigned int index=test_graphics_count++,method=pc-0x02400000,count=0;
    if (index>=GRAPHICS_LOG_CAPACITY) { fprintf(stderr,"Graphics trace capacity exhausted: %u calls\n",index);abort(); }
    switch (method) {
    case 0x64c:case 0x698:count=0;break;
    case 0x50:case 0x54:case 0x304:case 0x30c:count=1;break;
    case 0x30:case 0x1b0:count=2;break;
    case 0x1ac:case 0x694:count=3;break;
    case 0x8c:case 0x2b8:count=4;break;
    case 0x590:count=6;break;
    case 0x74:case 0x2fc:count=1;break;
    case 0x358:case 0x35c:case 0x5b0:count=2;break;
    case 0x380:case 0x37c:case 0xe0:case 0xf4:count=3;break;
    case 0x4f0:case 0x3f8:case 0x40c:case 0x38c:case 0x400:count=5;break;
    case 0x404:case 0x540:count=6;break;
    case 0x5a0:case 0x5a4:count=7;break;
    default:abort();
    }
    FumuWord *log=test_graphics_log+12*index;log[0]=method;log[1]=count;
    for (unsigned int i=0;i<count;++i) log[2+i]=i<4 ? c->r[6+i] : fumu_load32(c->sp+4*(i-3));
    FumuWord data=0;
    if (method==0x4f0) data=log[5];
    if (method==0x400) data=log[6];
    if (method==0x404 || method==0x540 || method==0x5a4) data=log[7];
    if (method==0x5a0) data=log[6];
    if (method==0x5b0) data=log[3];
    if (data>=0x02000000 && data<0x02ffffc0) {
        if (method==0x4f0 && test_input_menu_frame_enabled && data>=0x02000010)
            for (unsigned int i=0;i<16;++i) test_graphics_description_cache[16*index+i]=(unsigned char)fumu_load8(data-16+i);
        for (unsigned int i=0;i<64;++i) {
            unsigned char value=(unsigned char)fumu_load8(data+i);test_graphics_data[64*index+i]=value;
            if (method==0x4f0 && !value) break;
        }
    }
    if (method==0xf4) {
        fumu_store32(c->r[7],fumu_load32(c->r[7])+test_graphics_x_delta);
        fumu_store32(c->r[8],fumu_load32(c->r[8])+test_graphics_y_delta);
        /* Local pointer values depend on the call frame, unlike their outputs. */
        log[3]=0;log[4]=0;
    }
    if (method==0x3f8 && (int)c->r[8]>0 && (int)c->r[9]>0 && c->r[8]<=240 && c->r[9]<=160) {
        FumuWord output=fumu_load32(c->sp+4);
        for (unsigned int i=0;i<c->r[8]*c->r[9];++i) fumu_store8(output+i,(i+c->r[6]+c->r[7])&3);
    }
    if (test_graphics_rasterize && method==0x5a0) {
        int x=(int)log[2],y=(int)log[3],w=(int)log[4],h=(int)log[5];
        FumuWord image=log[6],frame=log[7],mode=log[8];
        if (frame && image && w>0 && h>0 && w<=1024 && h<=1024) {
            for (int row=0;row<h;++row) for (int col=0;col<w;++col) {
                if (x+col<0 || x+col>=240 || y+row<0 || y+row>=160) continue;
                FumuWord address=frame+(y+row)*60+(x+col)/4,shift=6-2*((x+col)&3);
                unsigned char old=(unsigned char)fumu_load8(address);
                unsigned int color=(fumu_load8(image+row*((w+3)/4)+col/4)>>(6-2*(col&3)))&3;
                if (mode==1) color|=(old>>shift)&3;if (mode==2) color&=(old>>shift)&3;
                fumu_store8(address,(old&~(3u<<shift))|(color<<shift));
            }
        }
    }
    if (test_graphics_change_dc) fumu_store32(test_graphics_dc_address,fumu_load32(test_graphics_dc_address)+1);
    FumuWord result=method==0x2fc ? 0x0000a500u+c->r[6] : 0x66000000u+method+index;
    test_input_service(c,method,&result);c->r[4]=result;
    /* SDK message storage is local scratch, not a live interface address. */
    if (method==0x30 || method==0x50 || method==0x54) log[2]=0;
    log[9]=c->r[4];c->sp+=4;
    if (method==0x5b0 && stop_frames && !--stop_frames) longjmp(frame_stop,1);
}
