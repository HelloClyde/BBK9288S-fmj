#include "functions.h"
/* Original 0x027063ba: recovered allocate_first_empty_party_actor. */
void fumu_063ba(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027063bau) { fumu_fault(entry); return; }
    fumu_recovered_actor(c,entry);
}
