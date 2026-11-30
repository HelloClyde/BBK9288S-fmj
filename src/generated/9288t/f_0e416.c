#include "functions.h"
/* Original 0x0270e416: recovered map_event_loop. */
void fumu_0e416(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270e416u) { fumu_fault(entry); return; }
    fumu_recovered_game(c,entry);
}
