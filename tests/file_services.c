#include "compat/9288t/runtime.h"
#include <stdlib.h>

FumuWord test_fs_count,test_fs_log[64*24],test_fs_override[64],test_fs_returns[64];
unsigned char test_fs_paths[64*64],test_fs_data[64*128],test_fs_records[8*544],test_fs_read_data[8192];
FumuWord test_fs_find_count,test_fs_read_length;
FumuWord test_fs_second_read_length,test_fs_use_second_stream;
FumuWord test_fs_diskfree_result,test_fs_diskfree_write,test_fs_diskfree[4];
void test_write_diskfree(FumuContext *c)
{
    if (test_fs_diskfree_write) for (unsigned int i=0;i<4;++i) fumu_store32(c->r[7]+4*i,test_fs_diskfree[i]);
}
unsigned char test_fs_second_read_data[8192];
static FumuWord find_index,read_position,open_count,second_stream;
extern FumuWord test_archive_enabled;
void test_configure_fs(void)
{
    test_archive_enabled=0;
    test_fs_count=0;find_index=0;read_position=0;test_fs_find_count=1;test_fs_read_length=0;
    open_count=second_stream=test_fs_use_second_stream=test_fs_second_read_length=0;
    for (unsigned int i=0;i<64;++i) test_fs_override[i]=test_fs_returns[i]=0;
    for (unsigned int i=0;i<64*24;++i) test_fs_log[i]=0;
    for (unsigned int i=0;i<64*64;++i) test_fs_paths[i]=0;
    for (unsigned int i=0;i<64*128;++i) test_fs_data[i]=0;
    for (unsigned int i=0;i<8*544;++i) test_fs_records[i]=0;
}
void test_fs_call(FumuContext *c,FumuWord pc)
{
    unsigned int index=test_fs_count++,method=pc-0x02200000;
    if (index>=64) abort();
    FumuWord *log=test_fs_log+24*index;
    log[0]=pc;
    for (unsigned int i=0;i<16;++i) log[1+i]=c->r[i];
    log[17]=c->sp;log[18]=c->psr;log[19]=c->alr;log[20]=c->ahr;
    log[21]=fumu_load32(c->sp);log[23]=index;
    if (method==0 || method==36 || method==60)
        for (unsigned int i=0;i<64;++i) test_fs_paths[index*64+i]=fumu_load8(c->r[6]+i);
    if (method==8 || method==12)
        for (unsigned int i=0;i<128;++i) test_fs_data[index*128+i]=fumu_load8(c->r[6]+i);
    FumuWord result=0;
    FumuWord read_length=second_stream ? test_fs_second_read_length : test_fs_read_length;
    const unsigned char *read_data=second_stream ? test_fs_second_read_data : test_fs_read_data;
    if (method==0) result=0x02870000;
    else if (method==8) {
        FumuWord available=read_position<read_length ? read_length-read_position : 0;
        FumuWord elements=c->r[7] ? available/c->r[7] : 0;
        result=c->r[8]<elements ? c->r[8] : elements;
    } else if (method==12) result=c->r[8];
    else if (method==20) result=read_position;
    else if (method==60) { find_index=0;result=test_fs_find_count ? 0 : 1; }
    else if (method==64) { ++find_index;result=find_index<test_fs_find_count ? 0 : 1; }
    else if (method==72) result=test_fs_diskfree_result;
    if (test_fs_override[index]) result=test_fs_returns[index];
    if (method==0) { ++open_count;second_stream=test_fs_use_second_stream && open_count>1;read_position=0; }
    log[22]=result;
    if ((method==60 || method==64) && (unsigned char)result==0) {
        if (find_index>=8) abort();
        FumuWord record=method==60 ? c->r[8] : c->r[6];
        for (unsigned int i=0;i<544;++i) fumu_store8(record+i,test_fs_records[find_index*544+i]);
    }
    if (method==8 && result!=0xffffffffu) {
        FumuWord available=read_position<read_length ? read_length-read_position : 0;
        FumuWord length=c->r[7]*c->r[8];if (length>available) length=available;
        if (length>result*c->r[7]) length=result*c->r[7];
        for (FumuWord i=0;i<length;++i) fumu_store8(c->r[6]+i,read_data[read_position+i]);
        read_position+=length;
    } else if (method==16 && result!=0xffffffffu) {
        if (c->r[8]==0) read_position=c->r[7];
        else if (c->r[8]==1) read_position+=c->r[7];
        else if (c->r[8]==2) read_position=read_length+c->r[7];
    }
    if (method==72) test_write_diskfree(c);
    c->r[4]=result;c->sp+=4;
}
