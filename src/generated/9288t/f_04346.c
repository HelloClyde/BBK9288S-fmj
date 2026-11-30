#include "functions.h"
/* Original 0x02704346: recovered settle_defeated_enemy. */
void fumu_04346(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02704346u) { fumu_fault(entry); return; }
    fumu_recovered_battle(c,entry);
}
