#include "functions.h"
/* Original 0x02701f4e: recovered run_party_physical_attack. */
void fumu_01f4e(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02701f4eu) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
