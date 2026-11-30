#include "functions.h"
/* Original 0x0270badc: recovered apply_enemy_combat_modifiers. */
void fumu_0badc(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270badcu) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
