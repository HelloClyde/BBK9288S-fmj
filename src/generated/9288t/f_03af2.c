#include "functions.h"
/* Original 0x02703af2: recovered draw_battle_layout_number. */
void fumu_03af2(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02703af2u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
