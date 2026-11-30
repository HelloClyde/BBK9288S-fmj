#include "functions.h"
/* Original 0x02710c10: recovered draw_large_map_npc. */
void fumu_10c10(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02710c10u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
