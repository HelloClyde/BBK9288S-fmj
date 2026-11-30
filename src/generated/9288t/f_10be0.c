#include "functions.h"
/* Original 0x02710be0: recovered draw_map_npc_by_kind. */
void fumu_10be0(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02710be0u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
