#include "functions.h"
/* Original 0x02710e18: recovered npc_sprite_frame_pointer. */
void fumu_10e18(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02710e18u) { fumu_fault(entry); return; }
    fumu_recovered_resource(c,entry);
}
