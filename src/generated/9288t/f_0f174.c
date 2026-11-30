#include "functions.h"
/* Original 0x0270f174: recovered draw_cached_map_and_snapshot. */
void fumu_0f174(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270f174u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
