#include "functions.h"
/* Original 0x02701f8e: recovered resolve_enemy_physical_hit. */
void fumu_01f8e(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02701f8eu) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
