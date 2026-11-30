#include "functions.h"
/* Original 0x02712154: recovered script_spawn_party_actor. */
void fumu_12154(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02712154u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
