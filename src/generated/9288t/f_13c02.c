#include "functions.h"
/* Original 0x02713c02: recovered optional_probe_returns_zero. */
void fumu_13c02(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02713c02u) { fumu_fault(entry); return; }
    fumu_recovered_platform(c,entry);
}
