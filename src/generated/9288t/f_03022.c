#include "functions.h"
/* Original 0x02703022: recovered animate_new_battle_statuses. */
void fumu_03022(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02703022u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
