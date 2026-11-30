#include "functions.h"
/* Original 0x02712b82: recovered script_redraw_map. */
void fumu_12b82(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02712b82u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
