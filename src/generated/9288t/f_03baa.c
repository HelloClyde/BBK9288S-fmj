#include "functions.h"
/* Original 0x02703baa: recovered draw_battle_actor_status_panel. */
void fumu_03baa(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02703baau) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
