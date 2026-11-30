#include "functions.h"
/* Original 0x02716332: recovered unsigned_remainder. */
void fumu_16332(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02716332u) { fumu_fault(entry); return; }
    fumu_recovered_integer(c,entry);
}
