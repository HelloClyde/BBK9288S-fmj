#include "functions.h"
/* Original 0x0270f5c4: recovered present_and_grant_battle_loot. */
void fumu_0f5c4(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270f5c4u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
