#include "functions.h"
/* Original 0x02713bcc: recovered draw_virtual_bitmap_rectangle. */
void fumu_13bcc(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02713bccu) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
