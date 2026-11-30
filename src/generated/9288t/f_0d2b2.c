#include "functions.h"
/* Original 0x0270d2b2: recovered merge_actor_archive. */
void fumu_0d2b2(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270d2b2u) { fumu_fault(entry); return; }
    fumu_recovered_archive(c,entry);
}
