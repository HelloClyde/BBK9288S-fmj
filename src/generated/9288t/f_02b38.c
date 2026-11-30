#include "functions.h"
/* Original 0x02702b38: recovered apply_party_regeneration. */
void fumu_02b38(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02702b38u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
