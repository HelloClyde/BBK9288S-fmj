#include "functions.h"
/* Original 0x02708a46: recovered open_map_menu. */
void fumu_08a46(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02708a46u) { fumu_fault(entry); return; }
    fumu_recovered_game(c,entry);
}
