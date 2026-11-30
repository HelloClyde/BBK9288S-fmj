#include "functions.h"
/* Original 0x0270ac84: recovered script_start_npc_animation. */
void fumu_0ac84(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270ac84u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
