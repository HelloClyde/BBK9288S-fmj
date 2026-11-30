#include "functions.h"
/* Original 0x02704a72: recovered choose_present_party_member. */
void fumu_04a72(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02704a72u) { fumu_fault(entry); return; }
    fumu_recovered_battle(c,entry);
}
