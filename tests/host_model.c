#include "compat/9288t/runtime.h"
#include "generated/9288t/functions.h"
#include <stdlib.h>
#include <stdio.h>
#include "entry_registry.h"
static unsigned char ram[0x1000000];
/* Opt-in fixture for original null-resource error paths and the special
 * ability chooser's byte-as-address copies. Other unmapped accesses fail. */
FumuWord test_low_memory_enabled;
unsigned char test_low_memory[256];
FumuWord test_script_enabled,test_script_count,test_script_log[1024*9];
unsigned char test_script_steps[256],test_script_behavior[256];
void test_configure_script(void)
{
    test_script_enabled=1;test_script_count=0;
    for (unsigned int i=0;i<256;++i) { test_script_steps[i]=1;test_script_behavior[i]=0; }
}
int fumu_host_script_operation(FumuContext *c,FumuWord handler)
{
    if (!test_script_enabled) return 0;
    switch (handler) {
#define FUMU_SCRIPT_OPCODE(number,name,offset) case 0x02700000u+0x##offset:
#include "compat/9288t/abi/script_bindings.def"
#undef FUMU_SCRIPT_OPCODE
        break;
    default:return 0;
    }
    unsigned int index=test_script_count++;if (index>=1024) abort();
    FumuWord base=c->r[15],state=base+0x02716b44;
    unsigned char opcode=(unsigned char)fumu_load8(fumu_load32(state+4)+fumu_load16(state));
    FumuWord *out=test_script_log+9*index;out[0]=handler;out[1]=c->sp;out[2]=fumu_load16(state);
    out[3]=fumu_load8(state+8);out[4]=fumu_load8(base+0x0271675c);out[5]=opcode;
    unsigned char action=test_script_behavior[opcode];
    fumu_store16(state,fumu_load16(state)+test_script_steps[opcode]);
    if (action&1) fumu_store8(state+8,2);
    if (action&2) fumu_store8(state+8,3);
    if (action&4) fumu_store8(base+0x0271675c,7);
    if (action&8) fumu_store8(base+0x02716b66,255);
    out[6]=fumu_load16(state);out[7]=fumu_load8(state+8);out[8]=fumu_load8(base+0x0271675c);
    c->r[4]=0;c->sp+=4;return 1;
}
unsigned char *fumu_host_address(FumuWord a)
{
    if (test_low_memory_enabled && a<sizeof(test_low_memory)) return test_low_memory+a;
    if (a < 0x02000000 || a >= 0x03000000) { fprintf(stderr,"Invalid model address: %08x\n",a);abort(); }
    return ram + a - 0x02000000;
}
FumuWord fumu_host_token(const void *pointer)
{
    const unsigned char *byte=pointer;
    if (test_low_memory_enabled && byte>=test_low_memory && byte<test_low_memory+sizeof(test_low_memory))
        return (FumuWord)(byte-test_low_memory);
    if (byte<ram || byte>=ram+sizeof(ram)) abort();
    return 0x02000000+(FumuWord)(byte-ram);
}
void test_fs_call(FumuContext *,FumuWord);
extern FumuWord test_graphics_enabled;
void test_graphics_call(FumuContext *,FumuWord);
int test_archive_call(FumuContext *,FumuWord);
FumuWord test_add(FumuContext *c,FumuWord a,FumuWord b) { return fumu_add(c,a,b); }
FumuWord test_sub(FumuContext *c,FumuWord a,FumuWord b) { return fumu_sub(c,a,b); }
unsigned int test_condition(FumuContext *c,unsigned int kind) { return fumu_condition(c,kind); }
FumuWord test_service_log[64], test_service_count;
static FumuWord event_available, event_message, event_key, window_color;
FumuWord test_allocation_count,test_allocation_sizes[64],test_allocation_stride;
FumuWord test_allocation_override[64],test_allocation_returns[64],test_allocation_log[64*24];
FumuWord test_allocation_snapshot_address;
unsigned char test_allocation_snapshots[64*40];
FumuWord test_free_count,test_free_result,test_free_log[64*24];
unsigned char test_free_snapshots[64*40];
FumuWord test_cleanup_gui_count,test_cleanup_gui_log[48],test_cleanup_gui_results[2];
static FumuWord allocation_fail_after;
void test_configure_heap(FumuWord fail_after)
{
    allocation_fail_after=fail_after;test_allocation_count=0;
    test_allocation_stride=64;test_allocation_snapshot_address=0;
    test_free_count=test_free_result=0;
    test_cleanup_gui_count=0;test_cleanup_gui_results[0]=test_cleanup_gui_results[1]=0;
    for (unsigned int i=0;i<48;++i) test_cleanup_gui_log[i]=0;
    for (unsigned int i=0;i<64;++i) test_allocation_sizes[i]=test_allocation_override[i]=test_allocation_returns[i]=0;
    for (unsigned int i=0;i<64*24;++i) test_allocation_log[i]=0;
    for (unsigned int i=0;i<64*40;++i) test_allocation_snapshots[i]=0;
    for (unsigned int i=0;i<64*24;++i) test_free_log[i]=0;
    for (unsigned int i=0;i<64*40;++i) test_free_snapshots[i]=0;
}
void test_configure_services(FumuWord available,FumuWord message,FumuWord key,FumuWord color)
{
    event_available=available;event_message=message;event_key=key;window_color=color;
    test_service_count=0;
    for (unsigned int i=0;i<64;++i) test_service_log[i]=0;
}
void fumu_indirect_call(FumuContext *c,FumuWord pc)
{
    if (test_graphics_enabled && pc>=0x02400000 && pc<0x02400800) { test_graphics_call(c,pc);return; }
    if (pc>=0x02200000 && pc<0x02200080) { if (!test_archive_call(c,pc)) test_fs_call(c,pc);return; }
    if (pc==0x023001b0 || pc==0x0230030c) {
        unsigned int index=test_cleanup_gui_count++;if (index>=2) abort();
        FumuWord *log=test_cleanup_gui_log+24*index;log[0]=pc;
        for (unsigned int i=0;i<16;++i) log[1+i]=c->r[i];
        log[17]=c->sp;log[18]=c->psr;log[19]=c->alr;log[20]=c->ahr;log[21]=fumu_load32(c->sp);
        log[22]=test_cleanup_gui_results[index];log[23]=index;
        c->r[4]=log[22];c->sp+=4;return;
    }
    if (pc==0x02100004) {
        unsigned int index=test_free_count++;if (index>=64) abort();
        FumuWord *log=test_free_log+24*index;log[0]=pc;
        for (unsigned int i=0;i<16;++i) log[1+i]=c->r[i];
        log[17]=c->sp;log[18]=c->psr;log[19]=c->alr;log[20]=c->ahr;
        log[21]=fumu_load32(c->sp);log[22]=test_free_result;log[23]=index;
        if (test_allocation_snapshot_address)
            for (unsigned int i=0;i<40;++i) test_free_snapshots[index*40+i]=fumu_load8(test_allocation_snapshot_address+i);
        c->r[4]=test_free_result;c->sp+=4;return;
    }
    if (pc==0x02100000) {
        unsigned int index=test_allocation_count++;
        if (index>=64) abort();
        test_allocation_sizes[index]=c->r[6];
        FumuWord *log=test_allocation_log+24*index;
        log[0]=pc;
        for (unsigned int i=0;i<16;++i) log[1+i]=c->r[i];
        log[17]=c->sp;log[18]=c->psr;log[19]=c->alr;log[20]=c->ahr;log[21]=fumu_load32(c->sp);log[23]=index;
        if (test_allocation_snapshot_address)
            for (unsigned int i=0;i<40;++i) test_allocation_snapshots[index*40+i]=fumu_load8(test_allocation_snapshot_address+i);
        c->r[4]=test_allocation_override[index] ? test_allocation_returns[index] :
                index>=allocation_fail_after ? 0 : 0x028a0000+test_allocation_stride*index;
        log[22]=c->r[4];
        c->sp+=4;return;
    }
    if (test_service_count>=8) abort();
    FumuWord *log=test_service_log+8*test_service_count++;
    log[0]=pc;
    for (unsigned int i=0;i<4;++i) log[i+1]=c->r[i+6];
    log[5]=fumu_load32(c->sp);log[6]=c->psr;log[7]=c->sp;
    switch (pc) {
    case 0x02100030:
        if (event_available)
            for (unsigned int i=0;i<7;++i) fumu_store32(c->r[6]+4*i,0x12340000+i);
        c->r[4]=event_available;break;
    case 0x02100050: c->r[4]=0x11223344;break;
    case 0x02100054:
        fumu_store32(0x02716d6c,event_message);fumu_store16(0x02716d70,event_key);
        c->r[4]=0x55667788;break;
    case 0x021002fc: c->r[4]=window_color;break;
    default: fumu_fault(pc);return;
    }
    c->sp+=4;
}
void fumu_dispatch(FumuContext *c,FumuWord pc)
{
    if (pc>=0x0270dd02 && pc<0x0270e078) fumu_0dd02(c,pc);
    else if (pc>=0x0270e078 && pc<0x0270e400) fumu_0e078(c,pc);
    else fumu_fault(pc);
}
extern FumuWord test_input_enabled,test_input_adapter_count;
extern FumuWord test_input_menu_frame_enabled,test_input_menu_count,test_input_menu_frames[];
void oracle_07e04(FumuContext *,FumuWord);
void oracle_0a8c0(FumuContext *,FumuWord);
void oracle_078d0(FumuContext *,FumuWord);
void oracle_00e6c(FumuContext *,FumuWord);
extern FumuWord test_spell_count,test_spell_frames[],test_description_count,test_description_frames[];
extern FumuWord test_choose_spell_count,test_choose_spell_frames[],test_target_count,test_target_frames[];
extern FumuWord test_command_count,test_command_frames[];
void oracle_003cc(FumuContext *,FumuWord);
extern FumuWord test_map_spell_count,test_map_spell_frames[];
extern FumuWord test_page_count,test_page_frames[];
extern FumuWord test_choose_save_count,test_choose_save_frames[];
void oracle_0c642(FumuContext *,FumuWord);
void oracle_09f0a(FumuContext *,FumuWord);
extern FumuWord test_item_count,test_item_frames[],test_choose_item_count,test_choose_item_frames[];
extern FumuWord test_equipment_count,test_equipment_frames[];
void fumu_adapter_call(FumuContext *c,unsigned int hook)
{
    if (test_input_enabled && hook==FUMU_HOOK_get_dialog_message) {
        ++test_input_adapter_count;fumu_recovered_io(c,0x027140e4);return;
    }
    if (test_input_enabled && hook==FUMU_HOOK_get_description_message) {
        unsigned int index=test_equipment_count++;if (index>=1024) abort();
        FumuWord *out=test_equipment_frames+9*index;out[0]=c->r[7];
        for (unsigned int i=0;i<8;++i) out[i+1]=fumu_load32(c->r[7]+12+4*i);
        ++test_input_adapter_count;fumu_recovered_io(c,0x027140e4);return;
    }
    if (test_input_enabled && hook==FUMU_HOOK_select_battle_command) {
        unsigned int index=test_command_count++;if (index>=1024) abort();
        FumuWord *out=test_command_frames+3*index;out[0]=c->r[6];out[1]=c->sp;
        oracle_003cc(c,0x027003cc);out[2]=c->r[4];return;
    }
    if (test_input_enabled && hook==FUMU_HOOK_get_item_message) {
        unsigned int index=test_item_count++;if (index>=1024) abort();
        FumuWord *out=test_item_frames+9*index;out[0]=c->r[7];
        static const unsigned char offsets[8]={64,68,72,76,80,84,92,88};
        for (unsigned int i=0;i<8;++i) out[i+1]=fumu_load32(c->r[7]+offsets[i]);
        ++test_input_adapter_count;fumu_recovered_io(c,0x027140e4);return;
    }
    if (test_input_enabled && hook==FUMU_HOOK_select_battle_item) {
        unsigned int index=test_choose_item_count++;if (index>=1024) abort();
        FumuWord *out=test_choose_item_frames+7*index;
        for (unsigned int i=0;i<4;++i) out[i]=c->r[6+i];out[4]=fumu_load32(c->sp+4);out[5]=c->sp;
        oracle_09f0a(c,0x02709f0a);out[6]=c->r[4];return;
    }
    if (test_input_enabled && hook==FUMU_HOOK_select_save_slot) {
        unsigned int index=test_choose_save_count++;if (index>=1024) abort();
        FumuWord *out=test_choose_save_frames+3*index;out[0]=c->r[6];out[1]=c->sp;
        oracle_0c642(c,0x0270c642);out[2]=c->r[4];return;
    }
    if (test_input_enabled && hook==FUMU_HOOK_get_page_message) {
        unsigned int index=test_page_count++;if (index>=1024) abort();
        test_page_frames[2*index]=c->r[7];test_page_frames[2*index+1]=fumu_load32(c->r[7]-4);
        ++test_input_adapter_count;fumu_recovered_io(c,0x027140e4);return;
    }
    if (test_input_enabled && hook==FUMU_HOOK_get_spell_target_message) {
        unsigned int index=test_map_spell_count++;if (index>=1024) abort();
        FumuWord *out=test_map_spell_frames+6*index;
        out[0]=fumu_load32(c->r[7]+12);out[1]=fumu_load32(c->r[7]+16);out[2]=fumu_load32(c->r[7]+20);
        out[3]=fumu_load32(c->r[7]-12);out[4]=fumu_load32(c->r[7]-8);out[5]=fumu_load32(c->r[7]-4);
        ++test_input_adapter_count;fumu_recovered_io(c,0x027140e4);return;
    }
    if (test_input_enabled && (hook==FUMU_HOOK_select_battle_spell || hook==FUMU_HOOK_select_battle_target)) {
        unsigned int spell=hook==FUMU_HOOK_select_battle_spell;
        unsigned int index=spell ? test_choose_spell_count++ : test_target_count++;
        if (index>=1024) abort();
        FumuWord *out=(spell ? test_choose_spell_frames : test_target_frames)+5*index;
        for (unsigned int i=0;i<3;++i) out[i]=c->r[6+i];out[3]=c->sp;
        if (spell) oracle_078d0(c,0x027078d0);else oracle_00e6c(c,0x02700e6c);
        out[4]=c->r[4];return;
    }
    if (test_input_enabled && hook==FUMU_HOOK_capture_description) {
        unsigned int index=test_description_count++;if (index>=1024) abort();
        FumuWord *out=test_description_frames+8*index;
        for (unsigned int i=0;i<4;++i) out[i]=c->r[6+i];
        out[4]=fumu_load32(c->sp+4);out[5]=fumu_load32(c->sp+8);out[6]=c->sp;out[7]=0;
        oracle_0a8c0(c,0x0270a8c0);return;
    }
    if (test_input_enabled && hook==FUMU_HOOK_get_spell_message) {
        unsigned int index=test_spell_count++;if (index>=1024) abort();
        FumuWord *out=test_spell_frames+4*index;
        out[0]=fumu_load32(c->r[7]+56);out[1]=fumu_load32(c->r[7]+60);
        out[2]=fumu_load32(c->r[7]+64);out[3]=fumu_load32(c->r[7]+68);
        ++test_input_adapter_count;fumu_recovered_io(c,0x027140e4);return;
    }
    if (test_input_enabled && hook==FUMU_HOOK_select_touch_menu) {
        /* The adapter starts list touch tracking and calls the stock list.
         * Host input has no separate pointer-choice override; retain an
         * independent native-list oracle at this service boundary. */
        oracle_07e04(c,0x02707e04);return;
    }
    if (test_input_enabled && hook==FUMU_HOOK_get_touch_menu_message) {
        if (test_input_menu_frame_enabled) {
            FumuWord frame=c->r[7]-0x18,index=test_input_menu_count++;if (index>=1024) abort();
            FumuWord *out=test_input_menu_frames+6*index;
            out[0]=fumu_load32(frame+0x2c);out[1]=fumu_load32(frame+0x30);out[2]=fumu_load32(frame+0x34);out[3]=fumu_load32(frame+0x38);
            out[4]=fumu_load32(frame+0x60);out[5]=fumu_load8(out[4]);
        }
        ++test_input_adapter_count;fumu_recovered_io(c,0x027140e4);return;
    }
    fumu_fault(hook);
}
void test_run_entry(FumuContext *c,FumuWord owner,FumuWord pc)
{
    switch (owner) {
#define RUN(n) case 0x02700000 + 0x##n: fumu_##n(c,pc); break;
    TEST_ROUTINES(RUN)
#undef RUN
    default: abort();
    }
}
void test_run(FumuContext *c,FumuWord pc) { test_run_entry(c,pc,pc); }
#define DECLARE(n) void oracle_##n(FumuContext *,FumuWord);
TEST_ROUTINES(DECLARE)
void test_run_oracle_entry(FumuContext *c,FumuWord owner,FumuWord pc)
{
    switch (owner) {
#define RUN_ORACLE(n) case 0x02700000 + 0x##n: oracle_##n(c,pc); break;
    TEST_ROUTINES(RUN_ORACLE)
#undef RUN_ORACLE
    default: abort();
    }
}
void test_run_oracle(FumuContext *c,FumuWord pc) { test_run_oracle_entry(c,pc,pc); }
