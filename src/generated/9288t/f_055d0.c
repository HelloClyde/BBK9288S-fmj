#include "functions.h"
/* Original 0x027055d0: recovered animate_battle_reaction. */
void fumu_055d0(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027055d0u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
