#include "functions.h"
/* Original 0x0270ffca: recovered attempt_steal_enemy_item. */
void fumu_0ffca(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270ffcau) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
