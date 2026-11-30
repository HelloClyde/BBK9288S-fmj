#include "functions.h"
/* Original 0x02702652: recovered restore_zero_hp_to_one. */
void fumu_02652(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02702652u) { fumu_fault(entry); return; }
    fumu_recovered_battle(c,entry);
}
