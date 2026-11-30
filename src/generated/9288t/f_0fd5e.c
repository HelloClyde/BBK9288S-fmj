#include "functions.h"
/* Original 0x0270fd5e: recovered set_actor_level. */
void fumu_0fd5e(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270fd5eu) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
