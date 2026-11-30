#include "functions.h"
/* Original 0x0270ac0e: recovered script_set_actor_level. */
void fumu_0ac0e(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270ac0eu) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
