#include "compat/9288t/runtime.h"
#include <stdlib.h>
#include <stdio.h>

FumuWord test_input_enabled,test_input_head,test_input_length,test_input_events[1024*3];
FumuWord test_input_menu_frame_enabled,test_input_menu_count,test_input_menu_frames[1024*6];
FumuWord test_input_dialog_result,test_input_default_result,test_input_dc_result,test_input_adapter_count;
FumuWord test_spell_count,test_spell_frames[1024*4],test_description_count,test_description_frames[1024*8];
FumuWord test_choose_spell_count,test_choose_spell_frames[1024*5],test_target_count,test_target_frames[1024*5];
FumuWord test_command_count,test_command_frames[1024*3];
FumuWord test_map_spell_count,test_map_spell_frames[1024*6];
FumuWord test_page_count,test_page_frames[1024*2];
FumuWord test_choose_save_count,test_choose_save_frames[1024*3];
FumuWord test_item_count,test_item_frames[1024*9],test_choose_item_count,test_choose_item_frames[1024*7];
FumuWord test_trade_event,test_trade_count,test_trade_frames[1024*4];
FumuWord test_equipment_count,test_equipment_frames[1024*9];
FumuWord test_input_clock[6];
static FumuWord current_message,current_key;
void test_configure_input(void)
{
    test_input_enabled=1;test_input_head=test_input_length=test_input_adapter_count=0;
    test_input_menu_frame_enabled=test_input_menu_count=0;
    test_spell_count=test_description_count=0;
    test_choose_spell_count=test_target_count=0;
    test_command_count=0;
    test_map_spell_count=0;
    test_page_count=0;
    test_choose_save_count=0;
    test_item_count=test_choose_item_count=0;
    test_trade_event=test_trade_count=0;
    test_equipment_count=0;
    test_input_dialog_result=7;test_input_default_result=0x13579bdf;test_input_dc_result=0x1234;
    current_message=current_key=0;
    for (unsigned int i=0;i<1024*3;++i) test_input_events[i]=0;
    for (unsigned int i=0;i<6;++i) test_input_clock[i]=i+1;
}
int test_input_service(FumuContext *c,FumuWord method,FumuWord *result)
{
    if (!test_input_enabled) return 0;
    if (method==0x30) {
        if (test_trade_event && c->r[0]==test_trade_event) {
            unsigned int index=test_trade_count++;if (index>=1024) abort();
            FumuWord *out=test_trade_frames+4*index;out[0]=c->r[0];
            for (unsigned int i=0;i<3;++i) out[i+1]=fumu_load32(c->r[0]+12+4*i);
        }
        if (test_input_head>=test_input_length) { fprintf(stderr,"Input queue exhausted: %u events\n",test_input_length);abort(); }
        FumuWord *event=test_input_events+3*test_input_head++;
        *result=event[0];current_message=event[1];current_key=event[2];
        if (*result) for (unsigned int i=0;i<7;++i) fumu_store32(c->r[6]+4*i,0x12340000+i);
    } else if (method==0x50) *result=0x11223344;
    else if (method==0x54) {
        fumu_store32(c->r[15]+0x02716d6c,current_message);fumu_store16(c->r[15]+0x02716d70,current_key);*result=0x55667788;
    } else if (method==0x2b8) *result=test_input_dialog_result;
    else if (method==0x8c) *result=test_input_default_result;
    else if (method==0x304) *result=test_input_dc_result;
    else if (method==0x590) {
        FumuWord pointers[]={c->r[6],c->r[7],c->r[8],c->r[9],fumu_load32(c->sp+4),fumu_load32(c->sp+8)};
        for (unsigned int i=0;i<6;++i) {
            if (i<3) fumu_store8(pointers[i],test_input_clock[i]);else fumu_store16(pointers[i],test_input_clock[i]);
        }
        *result=0x2468ace0;
    } else return 0;
    return 1;
}
