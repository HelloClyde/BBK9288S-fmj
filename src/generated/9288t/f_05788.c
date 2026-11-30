#include "functions.h"
/* Original 0x02705788: recovered draw_battle_resource_to_window. */
void fumu_05788(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02705788u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
