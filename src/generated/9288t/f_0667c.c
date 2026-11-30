#include "functions.h"
/* Original 0x0270667c: recovered save_actor_identity_retry. */
void fumu_0667c(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270667cu) { fumu_fault(entry); return; }
    fumu_recovered_filesystem(c,entry);
}
