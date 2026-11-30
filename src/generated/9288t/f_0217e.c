#include "functions.h"
/* Original 0x0270217e: recovered battle_outcome. */
void fumu_0217e(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270217eu) { fumu_fault(entry); return; }
    fumu_recovered_battle(c,entry);
}
