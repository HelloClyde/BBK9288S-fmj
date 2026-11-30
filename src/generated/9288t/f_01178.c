#include "functions.h"
/* Original 0x02701178: recovered dispatch_before_round_events. */
void fumu_01178(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02701178u) { fumu_fault(entry); return; }
    fumu_recovered_game(c,entry);
}
