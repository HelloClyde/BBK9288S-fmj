#include "functions.h"
/* Original 0x0270917e: recovered choose_map_item. */
void fumu_0917e(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270917eu) { fumu_fault(entry); return; }
    fumu_recovered_game(c,entry);
}
