#include "functions.h"
/* Original 0x027092a4: recovered use_map_item. */
void fumu_092a4(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027092a4u) { fumu_fault(entry); return; }
    fumu_recovered_game(c,entry);
}
