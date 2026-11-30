#include "functions.h"
/* Original 0x02714246: recovered draw_rectangle_and_invalidate. */
void fumu_14246(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02714246u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
