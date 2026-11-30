#include "functions.h"
/* Original 0x0270ba1a: recovered apply_party_combat_modifiers. */
void fumu_0ba1a(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270ba1au) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
