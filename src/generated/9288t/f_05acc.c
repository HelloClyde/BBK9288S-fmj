#include "functions.h"
/* Original 0x02705acc: recovered remove_npc_slot. */
void fumu_05acc(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02705accu) { fumu_fault(entry); return; }
    fumu_recovered_actor(c,entry);
}
