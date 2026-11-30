#include "functions.h"
/* Original 0x0270da1a: recovered actor_pack. */
void fumu_0da1a(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270da1au) { fumu_fault(entry); return; }
    fumu_recovered_save(c,entry);
}
