#include "functions.h"
/* Original 0x02700214: recovered run_battle. */
void fumu_00214(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02700214u) { fumu_fault(entry); return; }
    fumu_recovered_game(c,entry);
}
