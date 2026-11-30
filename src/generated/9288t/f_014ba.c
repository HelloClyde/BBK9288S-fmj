#include "functions.h"
/* Original 0x027014ba: recovered draw_battle_marker. */
void fumu_014ba(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027014bau) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
