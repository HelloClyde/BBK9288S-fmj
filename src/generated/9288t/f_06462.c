#include "functions.h"
/* Original 0x02706462: recovered select_party_actor_identity. */
void fumu_06462(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02706462u) { fumu_fault(entry); return; }
    fumu_recovered_actor(c,entry);
}
