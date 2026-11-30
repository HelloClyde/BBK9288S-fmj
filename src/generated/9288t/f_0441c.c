#include "functions.h"
/* Original 0x0270441c: recovered release_and_clear_enemy. */
void fumu_0441c(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270441cu) { fumu_fault(entry); return; }
    fumu_recovered_battle(c,entry);
}
