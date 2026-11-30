#include "functions.h"
/* Original 0x02702ed6: recovered apply_poison_tick. */
void fumu_02ed6(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02702ed6u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
