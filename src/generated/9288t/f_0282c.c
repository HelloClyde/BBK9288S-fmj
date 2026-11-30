#include "functions.h"
/* Original 0x0270282c: recovered validate_party_action. */
void fumu_0282c(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270282cu) { fumu_fault(entry); return; }
    fumu_recovered_battle(c,entry);
}
