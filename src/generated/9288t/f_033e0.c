#include "functions.h"
/* Original 0x027033e0: recovered restore_party_drained_totals. */
void fumu_033e0(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027033e0u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
