#include "functions.h"
/* Original 0x0270ea60: recovered draw_all_map_npcs. */
void fumu_0ea60(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270ea60u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
