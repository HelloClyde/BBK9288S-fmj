#include "functions.h"
/* Original 0x02704c48: recovered choose_present_enemy. */
void fumu_04c48(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02704c48u) { fumu_fault(entry); return; }
    fumu_recovered_battle(c,entry);
}
