#include "functions.h"
/* Original 0x0270eba0: recovered npc_at. */
void fumu_0eba0(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270eba0u) { fumu_fault(entry); return; }
    fumu_recovered_map(c,entry);
}
