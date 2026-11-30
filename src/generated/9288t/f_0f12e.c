#include "functions.h"
/* Original 0x0270f12e: recovered draw_map_coordinate_overlay. */
void fumu_0f12e(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270f12eu) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
