#include "functions.h"
/* Original 0x0270251a: recovered update_defense_targets. */
void fumu_0251a(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270251au) { fumu_fault(entry); return; }
    fumu_recovered_battle(c,entry);
}
