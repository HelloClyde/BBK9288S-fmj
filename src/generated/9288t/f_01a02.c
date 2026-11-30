#include "functions.h"
/* Original 0x02701a02: recovered resolve_party_ability. */
void fumu_01a02(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02701a02u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
