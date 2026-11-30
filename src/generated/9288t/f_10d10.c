#include "functions.h"
/* Original 0x02710d10: recovered draw_grid_map_npc. */
void fumu_10d10(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02710d10u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
