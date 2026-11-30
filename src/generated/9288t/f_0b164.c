#include "functions.h"
/* Original 0x0270b164: recovered apply_party_combat_effect. */
void fumu_0b164(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270b164u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
