#include "functions.h"
/* Original 0x02705c9a: recovered advance_npc_frame_and_redraw_map. */
void fumu_05c9a(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02705c9au) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
