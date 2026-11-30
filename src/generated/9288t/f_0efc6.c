#include "functions.h"
/* Original 0x0270efc6: recovered restore_npc_background_tiles. */
void fumu_0efc6(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270efc6u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
