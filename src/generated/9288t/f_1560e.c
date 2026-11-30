#include "functions.h"
/* Original 0x0271560e: recovered strncmp. */
void fumu_1560e(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0271560eu) { fumu_fault(entry); return; }
    fumu_recovered_libc(c,entry);
}
