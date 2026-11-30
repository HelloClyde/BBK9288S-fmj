#include "functions.h"
/* Original 0x02701cdc: recovered resolve_enemy_ability. */
void fumu_01cdc(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02701cdcu) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
