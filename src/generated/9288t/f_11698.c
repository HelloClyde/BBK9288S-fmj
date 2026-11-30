#include "functions.h"
/* Original 0x02711698: recovered script_start_battle. */
void fumu_11698(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02711698u) { fumu_fault(entry); return; }
    fumu_recovered_game(c,entry);
}
