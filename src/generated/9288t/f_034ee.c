#include "functions.h"
/* Original 0x027034ee: recovered apply_enemy_effect_targets. */
void fumu_034ee(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027034eeu) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
