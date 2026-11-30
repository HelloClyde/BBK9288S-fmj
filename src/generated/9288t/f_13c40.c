#include "functions.h"
/* Original 0x02713c40: recovered draw_two_plane_bitmap_size. */
void fumu_13c40(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02713c40u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
