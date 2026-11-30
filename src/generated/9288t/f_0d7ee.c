#include "functions.h"
/* Original 0x0270d7ee: recovered actor_unpack. */
void fumu_0d7ee(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270d7eeu) { fumu_fault(entry); return; }
    fumu_recovered_save(c,entry);
}
