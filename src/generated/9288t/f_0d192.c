#include "functions.h"
/* Original 0x0270d192: recovered save_game_snapshot. */
void fumu_0d192(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270d192u) { fumu_fault(entry); return; }
    fumu_recovered_filesystem(c,entry);
}
