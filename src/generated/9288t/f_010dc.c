#include "functions.h"
/* Original 0x027010dc: recovered select_random_enemy_identities. */
void fumu_010dc(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027010dcu) { fumu_fault(entry); return; }
    fumu_recovered_battle(c,entry);
}
