#include "functions.h"
/* Original 0x027029f2: recovered accumulate_battle_loot. */
void fumu_029f2(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027029f2u) { fumu_fault(entry); return; }
    fumu_recovered_battle(c,entry);
}
