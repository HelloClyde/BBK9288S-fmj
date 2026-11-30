#include "functions.h"
/* Original 0x027039c2: recovered reduce_enemy_resource. */
void fumu_039c2(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027039c2u) { fumu_fault(entry); return; }
    fumu_recovered_battle(c,entry);
}
