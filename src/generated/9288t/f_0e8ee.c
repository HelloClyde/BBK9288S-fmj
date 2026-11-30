#include "functions.h"
/* Original 0x0270e8ee: recovered redraw_dirty_map_layers. */
void fumu_0e8ee(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270e8eeu) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
