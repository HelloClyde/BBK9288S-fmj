#include "functions.h"
/* Original 0x02706416: recovered allocate_npc_slot. */
void fumu_06416(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02706416u) { fumu_fault(entry); return; }
    fumu_recovered_actor(c,entry);
}
