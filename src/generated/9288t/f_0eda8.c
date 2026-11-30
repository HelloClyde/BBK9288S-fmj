#include "functions.h"
/* Original 0x0270eda8: recovered step_roaming_npc_with_collision. */
void fumu_0eda8(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270eda8u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
