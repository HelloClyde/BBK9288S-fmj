#include "functions.h"
/* Original 0x02701772: recovered dispatch_enemy_action. */
void fumu_01772(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02701772u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
