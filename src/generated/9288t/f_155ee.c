#include "functions.h"
/* Original 0x027155ee: recovered strcat. */
void fumu_155ee(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027155eeu) { fumu_fault(entry); return; }
    fumu_recovered_libc(c,entry);
}
