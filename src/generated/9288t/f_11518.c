#include "functions.h"
/* Original 0x02711518: recovered script_remove_map_npc_alias. */
void fumu_11518(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02711518u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
