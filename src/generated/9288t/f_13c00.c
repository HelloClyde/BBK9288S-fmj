#include "functions.h"
/* Original 0x02713c00: recovered optional_stop_noop. */
void fumu_13c00(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02713c00u) { fumu_fault(entry); return; }
    fumu_recovered_platform(c,entry);
}
