#include "functions.h"
/* Original 0x0270bc26: recovered run_game_session. */
void fumu_0bc26(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270bc26u) { fumu_fault(entry); return; }
    fumu_recovered_game(c,entry);
}
