#include "functions.h"
/* Original 0x0270f244: recovered refresh_map_tile_cache. */
void fumu_0f244(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270f244u) { fumu_fault(entry); return; }
    fumu_recovered_map(c,entry);
}
