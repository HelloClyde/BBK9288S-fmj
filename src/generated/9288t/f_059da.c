#include "functions.h"
/* Original 0x027059da: recovered remove_party_actor_identity. */
void fumu_059da(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027059dau) { fumu_fault(entry); return; }
    fumu_recovered_actor(c,entry);
}
