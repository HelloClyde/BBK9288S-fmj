#include "functions.h"
/* Original 0x02702a84: recovered roll_party_escape. */
void fumu_02a84(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02702a84u) { fumu_fault(entry); return; }
    fumu_recovered_battle(c,entry);
}
