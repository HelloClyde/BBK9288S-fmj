#include "functions.h"
/* Original 0x027031c6: recovered party_effect_amounts. */
void fumu_031c6(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027031c6u) { fumu_fault(entry); return; }
    fumu_recovered_battle(c,entry);
}
