#include "functions.h"
/* Original 0x0271135a: recovered script_change_map_and_redraw. */
void fumu_1135a(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0271135au) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
