#include "functions.h"
/* Original 0x027104b2: recovered load_enemy_definition. */
void fumu_104b2(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027104b2u) { fumu_fault(entry); return; }
    fumu_recovered_battle(c,entry);
}
