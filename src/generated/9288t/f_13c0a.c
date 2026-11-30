#include "functions.h"
/* Original 0x02713c0a: recovered sum_clock_components. */
void fumu_13c0a(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02713c0au) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
