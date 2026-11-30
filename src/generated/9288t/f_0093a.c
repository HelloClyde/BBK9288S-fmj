#include "functions.h"
/* Original 0x0270093a: recovered choose_party_spell_action. */
void fumu_0093a(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270093au) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
