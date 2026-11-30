#include "functions.h"
/* Original 0x02703184: recovered action_special_targeting. */
void fumu_03184(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02703184u) { fumu_fault(entry); return; }
    fumu_recovered_battle(c,entry);
}
