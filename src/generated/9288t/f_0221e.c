#include "functions.h"
/* Original 0x0270221e: recovered run_combined_party_attack. */
void fumu_0221e(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270221eu) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
