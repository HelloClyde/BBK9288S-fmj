#include "functions.h"
/* Original 0x0270f002: recovered draw_cached_map_tile. */
void fumu_0f002(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270f002u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
