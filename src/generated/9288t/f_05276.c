#include "functions.h"
/* Original 0x02705276: recovered draw_battle_change_number. */
void fumu_05276(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02705276u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
