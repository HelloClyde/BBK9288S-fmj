#include "functions.h"
/* Original 0x0270e562: recovered walk_map_step. */
void fumu_0e562(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270e562u) { fumu_fault(entry); return; }
    fumu_recovered_game(c,entry);
}
