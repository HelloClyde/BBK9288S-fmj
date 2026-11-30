#include "functions.h"
/* Original 0x02703ea2: recovered enemy_effect_amounts. */
void fumu_03ea2(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02703ea2u) { fumu_fault(entry); return; }
    fumu_recovered_battle(c,entry);
}
