#include "functions.h"
/* Original 0x02713ac4: recovered fill_inclusive_rectangle. */
void fumu_13ac4(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02713ac4u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
