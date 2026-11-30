#include "functions.h"
/* Original 0x0270ef28: recovered advance_npc_frame_after_background_restore. */
void fumu_0ef28(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270ef28u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
