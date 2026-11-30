#include "functions.h"
/* Original 0x0270b322: recovered apply_enemy_combat_effect. */
void fumu_0b322(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270b322u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
