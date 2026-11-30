#include "functions.h"
/* Original 0x0270eca8: recovered choose_npc_roaming_destination. */
void fumu_0eca8(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270eca8u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
