#include "functions.h"
/* Original 0x02704b32: recovered choose_living_party_member. */
void fumu_04b32(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02704b32u) { fumu_fault(entry); return; }
    fumu_recovered_battle(c,entry);
}
