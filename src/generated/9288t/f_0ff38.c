#include "functions.h"
/* Original 0x0270ff38: recovered release_present_encounter_enemies. */
void fumu_0ff38(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270ff38u) { fumu_fault(entry); return; }
    fumu_recovered_battle(c,entry);
}
