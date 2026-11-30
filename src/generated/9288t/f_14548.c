#include "functions.h"
/* Original 0x02714548: recovered draw_raw_virtual_bitmap. */
void fumu_14548(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02714548u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
