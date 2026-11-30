#include "functions.h"
/* Original 0x02705764: recovered draw_battle_resource_to_frame. */
void fumu_05764(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02705764u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
