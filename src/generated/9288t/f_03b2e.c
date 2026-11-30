#include "functions.h"
/* Original 0x02703b2e: recovered view_battle_actor_status. */
void fumu_03b2e(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02703b2eu) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
