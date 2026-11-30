#include "functions.h"
/* Original 0x0270dc3a: recovered saved_actor_size. */
void fumu_0dc3a(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270dc3au) { fumu_fault(entry); return; }
    fumu_recovered_save(c,entry);
}
