#include "functions.h"
/* Original 0x027065a0: recovered save_actor_file. */
void fumu_065a0(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027065a0u) { fumu_fault(entry); return; }
    fumu_recovered_filesystem(c,entry);
}
