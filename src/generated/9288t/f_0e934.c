#include "functions.h"
/* Original 0x0270e934: recovered draw_active_party_map_sprite. */
void fumu_0e934(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270e934u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
