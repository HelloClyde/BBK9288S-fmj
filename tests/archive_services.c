#include "compat/9288t/runtime.h"
#include <stdlib.h>
#include <string.h>

enum { CALLS=512,FILES=16,CAPACITY=65536,HANDLES=64 };
typedef struct { unsigned char name[64];FumuWord length,linked;unsigned char data[CAPACITY]; } TestArchiveFile;
typedef struct { FumuWord file,position,open; } TestArchiveHandle;
FumuWord test_archive_enabled,test_archive_count,test_archive_log[CALLS*24];
/* The V600 firmware clamps seeks beyond EOF and returns the actual position.
 * Keep this opt-in so existing injected I/O failures retain their model. */
FumuWord test_archive_clamp_seek;
FumuWord test_archive_override[CALLS],test_archive_returns[CALLS],test_archive_group_counts[8];
unsigned char test_archive_paths[CALLS*64],test_archive_records[8*8*544];
TestArchiveFile test_archive_files[FILES];TestArchiveHandle test_archive_handles[HANDLES];
static unsigned int group,active_group,find_index,opens;
extern FumuWord test_fs_diskfree_result;
void test_write_diskfree(FumuContext *);
void test_configure_archive(void)
{
    test_archive_enabled=1;test_archive_count=group=active_group=find_index=opens=0;test_archive_clamp_seek=0;
    memset(test_archive_log,0,sizeof(test_archive_log));memset(test_archive_paths,0,sizeof(test_archive_paths));
    memset(test_archive_files,0,sizeof(test_archive_files));memset(test_archive_handles,0,sizeof(test_archive_handles));
    memset(test_archive_override,0,sizeof(test_archive_override));memset(test_archive_returns,0,sizeof(test_archive_returns));
    memset(test_archive_group_counts,0,sizeof(test_archive_group_counts));memset(test_archive_records,0,sizeof(test_archive_records));
}
static int find_file(FumuWord address)
{
    for (unsigned int i=0;i<FILES;++i) if (test_archive_files[i].linked) {
        unsigned int byte=0;
        while (byte<64 && test_archive_files[i].name[byte]==fumu_load8(address+byte)) {
            if (!test_archive_files[i].name[byte]) return i;
            ++byte;
        }
    }
    return -1;
}
static TestArchiveHandle *handle(FumuWord token)
{
    if (token<0x02871000 || (token-0x02871000)%4) return 0;
    unsigned int index=(token-0x02871000)/4;
    return index<HANDLES && test_archive_handles[index].open ? test_archive_handles+index : 0;
}
int test_archive_call(FumuContext *c,FumuWord pc)
{
    if (!test_archive_enabled) return 0;
    unsigned int index=test_archive_count++,method=pc-0x02200000;if (index>=CALLS) abort();
    FumuWord *log=test_archive_log+24*index;log[0]=pc;
    for (unsigned int i=0;i<16;++i) log[1+i]=c->r[i];
    log[17]=c->sp;log[18]=c->psr;log[19]=c->alr;log[20]=c->ahr;log[21]=fumu_load32(c->sp);log[23]=index;
    if (method==0 || method==36 || method==60)
        for (unsigned int i=0;i<64;++i) test_archive_paths[index*64+i]=fumu_load8(c->r[6]+i);
    FumuWord raw=0,bytes=0;int file=-1;TestArchiveHandle *h=0;
    if (method==0) {
        if (opens>=HANDLES) abort();
        file=find_file(c->r[6]);
        if (fumu_load8(c->r[7])=='w') {
            if (file<0) for (unsigned int i=0;i<FILES;++i) if (!test_archive_files[i].linked) { file=i;break; }
            if (file<0) abort();
        }
        raw=file<0 ? 0 : 0x02871000+4*opens;
    } else if (method==4 || method==16 || method==8 || method==12) {
        h=handle(method==8 || method==12 ? c->r[9] : c->r[6]);
        if (!h) raw=0xffffffffu;
        else if (method==16) {
            FumuWord length=test_archive_files[h->file].length;
            FumuWord position=c->r[7]+(c->r[8]==1 ? h->position : c->r[8]==2 ? length : 0);
            raw=test_archive_clamp_seek && position>length ? length : position;
        }
        else if (method==8 || method==12) {
            TestArchiveFile *f=test_archive_files+h->file;
            FumuWord limit=method==8 ? f->length : CAPACITY;
            FumuWord available=h->position<limit ? limit-h->position : 0;
            FumuWord requested=c->r[7]*c->r[8];bytes=requested<available ? requested : available;
            raw=c->r[7] ? bytes/c->r[7] : 0;
        }
    } else if (method==36) { file=find_file(c->r[6]);raw=file<0 ? 0xffffffffu : 0; }
    else if (method==60) {
        active_group=group++;find_index=0;if (active_group>=8) abort();raw=test_archive_group_counts[active_group] ? 0 : 1;
    } else if (method==64) { ++find_index;raw=find_index<test_archive_group_counts[active_group] ? 0 : 1; }
    else if (method==72) raw=test_fs_diskfree_result;
    if (test_archive_override[index]) raw=test_archive_returns[index];
    log[22]=raw;
    if (method==0) {
        TestArchiveHandle *opened=test_archive_handles+opens++;
        if (raw && file>=0) {
            if (raw!=0x02871000+4*(opens-1)) abort();
            TestArchiveFile *f=test_archive_files+file;
            if (fumu_load8(c->r[7])=='w') {
                f->length=0;f->linked=1;memset(f->data,0,sizeof(f->data));
                for (unsigned int i=0;i<64;++i) { f->name[i]=fumu_load8(c->r[6]+i);if (!f->name[i]) break; }
            }
            opened->file=file;opened->position=0;opened->open=1;
        }
    } else if (h && method==4 && !raw) h->open=0;
    else if (h && method==16 && raw!=0xffffffffu) {
        if (test_archive_clamp_seek) h->position=raw;
        else if (!c->r[8]) h->position=c->r[7];
        else if (c->r[8]==1) h->position+=c->r[7];
        else h->position=test_archive_files[h->file].length+c->r[7];
    } else if (h && (method==8 || method==12) && raw!=0xffffffffu) {
        if (test_archive_override[index] && raw*c->r[7]<bytes) bytes=raw*c->r[7];
        TestArchiveFile *f=test_archive_files+h->file;
        for (FumuWord i=0;i<bytes;++i) {
            if (method==8) fumu_store8(c->r[6]+i,f->data[h->position+i]);
            else f->data[h->position+i]=fumu_load8(c->r[6]+i);
        }
        h->position+=bytes;if (method==12 && h->position>f->length) f->length=h->position;
    } else if (method==36 && !raw && file>=0) test_archive_files[file].linked=0;
    else if ((method==60 || method==64) && !(unsigned char)raw) {
        if (find_index>=8) abort();FumuWord record=method==60 ? c->r[8] : c->r[6];
        for (unsigned int i=0;i<544;++i) fumu_store8(record+i,test_archive_records[(active_group*8+find_index)*544+i]);
    }
    if (method==72) test_write_diskfree(c);
    c->r[4]=raw;c->sp+=4;return 1;
}
