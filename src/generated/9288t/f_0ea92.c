#include "functions.h"
/* Original 0x0270ea92: recovered erase_map_npc_and_present. */
void fumu_0ea92(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270ea92u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
