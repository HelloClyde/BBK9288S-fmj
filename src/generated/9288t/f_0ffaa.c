#include "functions.h"
/* Original 0x0270ffaa: recovered run_steal_action. */
void fumu_0ffaa(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270ffaau) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
