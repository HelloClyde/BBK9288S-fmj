#include "functions.h"
/* Original 0x0270ef7a: recovered roll_map_encounter. */
void fumu_0ef7a(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270ef7au) { fumu_fault(entry); return; }
    fumu_recovered_game(c,entry);
}
