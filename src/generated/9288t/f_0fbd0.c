#include "functions.h"
/* Original 0x0270fbd0: recovered count_level_advances. */
void fumu_0fbd0(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270fbd0u) { fumu_fault(entry); return; }
    fumu_recovered_battle(c,entry);
}
