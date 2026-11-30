#include "functions.h"
/* Original 0x0270b7a6: recovered clamp_combat_stats. */
void fumu_0b7a6(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270b7a6u) { fumu_fault(entry); return; }
    fumu_recovered_battle(c,entry);
}
