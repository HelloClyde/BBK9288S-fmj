#include "functions.h"
/* Original 0x02714318: recovered draw_two_plane_bitmap_rectangle. */
void fumu_14318(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02714318u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
