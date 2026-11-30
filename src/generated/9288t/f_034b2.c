#include "functions.h"
/* Original 0x027034b2: recovered apply_party_effect_targets. */
void fumu_034b2(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027034b2u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
