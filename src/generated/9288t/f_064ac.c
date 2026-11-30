#include "functions.h"
/* Original 0x027064ac: recovered allocate_actor_blocks. */
void fumu_064ac(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027064acu) { fumu_fault(entry); return; }
    fumu_recovered_actor(c,entry);
}
