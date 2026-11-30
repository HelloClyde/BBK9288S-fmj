#include "functions.h"
/* Original 0x02702688: recovered battle_turn_order. */
void fumu_02688(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02702688u) { fumu_fault(entry); return; }
    fumu_recovered_battle(c,entry);
}
