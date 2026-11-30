#include "functions.h"
/* Original 0x02702bce: recovered tick_battle_effects. */
void fumu_02bce(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02702bceu) { fumu_fault(entry); return; }
    fumu_recovered_battle(c,entry);
}
