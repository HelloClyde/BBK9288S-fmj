#include "functions.h"
/* Original 0x02715634: recovered memcpy. */
void fumu_15634(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02715634u) { fumu_fault(entry); return; }
    fumu_recovered_libc(c,entry);
}
