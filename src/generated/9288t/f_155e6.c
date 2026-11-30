#include "functions.h"
/* Original 0x027155e6: recovered random_seed. */
void fumu_155e6(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027155e6u) { fumu_fault(entry); return; }
    fumu_recovered_libc(c,entry);
}
