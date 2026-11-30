#include "functions.h"
/* Original 0x02712218: recovered script_erase_and_remove_npc. */
void fumu_12218(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02712218u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
