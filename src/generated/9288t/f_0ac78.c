#include "functions.h"
/* Original 0x0270ac78: recovered end_game_to_title. */
void fumu_0ac78(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270ac78u) { fumu_fault(entry); return; }
    fumu_recovered_lifecycle(c,entry);
}
