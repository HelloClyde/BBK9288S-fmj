#include "functions.h"
/* Original 0x0270425c: recovered update_party_pose. */
void fumu_0425c(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270425cu) { fumu_fault(entry); return; }
    fumu_recovered_battle(c,entry);
}
