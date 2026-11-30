#include "functions.h"
/* Original 0x02704cf2: recovered play_battle_effect. */
void fumu_04cf2(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02704cf2u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
