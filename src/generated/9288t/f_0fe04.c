#include "functions.h"
/* Original 0x0270fe04: recovered resolve_level_up_and_learning. */
void fumu_0fe04(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270fe04u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
