#include "functions.h"
/* Original 0x02715652: recovered digit_or_zero. */
void fumu_15652(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02715652u) { fumu_fault(entry); return; }
    fumu_recovered_libc(c,entry);
}
