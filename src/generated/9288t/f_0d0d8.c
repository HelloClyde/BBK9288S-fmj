#include "functions.h"
/* Original 0x0270d0d8: recovered load_game_snapshot. */
void fumu_0d0d8(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270d0d8u) { fumu_fault(entry); return; }
    fumu_recovered_filesystem(c,entry);
}
