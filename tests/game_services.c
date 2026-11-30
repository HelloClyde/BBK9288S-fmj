#include "compat/9288t/runtime.h"
#include "game/app/game.h"
#include <stdlib.h>
#include <string.h>

/* All child routines have separate real-oracle suites. These controlled seams
 * isolate the final orchestration layer, including its original ABI frames. */
FumuWord test_game_enabled,test_game_count,test_game_log[1024*10];
unsigned char test_game_data[1024*64];
FumuWord test_game_returns[FUMU_GAME_OPERATION_COUNT];
FumuWord test_game_steps[1024*5],test_game_step_count,test_game_step_head;
FumuWord test_game_events[1024*3],test_game_event_count,test_game_event_head;
void test_configure_game(void)
{
    test_game_enabled=1;test_game_count=test_game_step_count=test_game_step_head=0;
    test_game_event_count=test_game_event_head=0;
    memset(test_game_returns,0,sizeof(test_game_returns));
    test_game_returns[FUMU_GAME_SELECT_LIST]=255;test_game_returns[FUMU_GAME_SELECT_SAVE_SLOT]=254;
    test_game_returns[FUMU_GAME_SELECT_FILTERED_ITEM]=255;test_game_returns[FUMU_GAME_RUN_BATTLE_ROUND]=1;
}
int fumu_host_game_call(FumuContext *c,FumuWord target)
{
    if (!test_game_enabled) return 0;
    unsigned int operation,argc=0,stackc=0;
    switch (target) {
#define FUMU_GAME_CALL(name,entry,arguments,stack) case 0x02700000u+0x##entry:operation=FUMU_GAME_##name;argc=arguments;stackc=stack;break;
#define FUMU_GAME_HOOK(name,entry,arguments,stack) case FUMU_HOOK_##entry:operation=FUMU_GAME_##name;argc=arguments;stackc=stack;break;
#define FUMU_GAME_GUI(name,entry,arguments,stack) case 0x02400000u+0x##entry:operation=FUMU_GAME_##name;argc=arguments;stackc=stack;break;
#include "compat/9288t/abi/game_calls.def"
#undef FUMU_GAME_CALL
#undef FUMU_GAME_HOOK
#undef FUMU_GAME_GUI
    default:return 0;
    }
    unsigned int i=test_game_count++;if (i>=1024) abort();
    FumuWord *log=test_game_log+10*i;log[0]=target;log[1]=c->sp;
    for (unsigned int j=0;j<4;++j) log[2+j]=j<argc ? c->r[6+j] : 0;
    for (unsigned int j=0;j<3;++j) log[6+j]=j<stackc ? fumu_load32(c->sp+4+4*j) : 0;
    unsigned char *data=test_game_data+64*i;memset(data,0,64);
    if (operation==FUMU_GAME_DRAW_TEXT || operation==FUMU_GAME_SHOW_MESSAGE || operation==FUMU_GAME_SELECT_LIST) {
        FumuWord address=operation==FUMU_GAME_DRAW_TEXT ? c->r[8] : operation==FUMU_GAME_SELECT_LIST ? log[6] : c->r[6];
        for (unsigned int j=0;j<64;++j) { data[j]=(unsigned char)fumu_load8(address+j);if (!data[j]) break; }
    }
    if (operation==FUMU_GAME_APPLY_ITEM_EFFECT) {
        memcpy(data,FUMU_ADDRESS(c->r[7]),8);memcpy(data+8,FUMU_ADDRESS(c->r[8]),8);
        fumu_store16(c->r[9]+8,fumu_load16(c->r[9]+8)+7);
    }
    if (operation==FUMU_GAME_REMOVE_ITEM) memcpy(data,FUMU_ADDRESS(c->r[6]),3);
    if (operation==FUMU_GAME_READ_MAP_EVENT || operation==FUMU_GAME_READ_ITEM_EVENT) {
        FumuWord event=0x7fe,key=0,result=0;
        if (test_game_event_head<test_game_event_count) {
            const FumuWord *next=test_game_events+3*test_game_event_head++;event=next[0];key=next[1];result=next[2];
        }
        fumu_store32(c->r[7]+4,event);fumu_store16(c->r[7]+8,key);c->r[4]=result;
    } else c->r[4]=test_game_returns[operation];
    if (test_game_step_head<test_game_step_count) {
        FumuWord *step=test_game_steps+5*test_game_step_head;
        if (step[0]==target) {
            ++test_game_step_head;c->r[4]=step[1];
            if (step[3]==1) fumu_store8(step[2],step[4]);
            if (step[3]==2) fumu_store16(step[2],step[4]);
            if (step[3]==4) fumu_store32(step[2],step[4]);
        }
    }
    log[9]=c->r[4];c->sp+=4;return 1;
}
