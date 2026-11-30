#include "functions.h"
/* Original 0x027023e0: recovered party_physical_hit. */
void fumu_023e0(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027023e0u) { fumu_fault(entry); return; }
    fumu_recovered_battle(c,entry);
}
