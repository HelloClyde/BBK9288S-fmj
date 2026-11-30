#include "functions.h"
/* Original 0x02712b62: recovered script_show_map_name. */
void fumu_12b62(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02712b62u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
