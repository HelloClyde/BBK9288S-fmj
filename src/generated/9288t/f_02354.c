#include "functions.h"
/* Original 0x02702354: recovered resolve_party_physical_hit. */
void fumu_02354(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02702354u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
