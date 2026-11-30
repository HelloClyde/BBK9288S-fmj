#include "functions.h"
/* Original 0x02715644: recovered memset. */
void fumu_15644(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02715644u) { fumu_fault(entry); return; }
    fumu_recovered_libc(c,entry);
}
