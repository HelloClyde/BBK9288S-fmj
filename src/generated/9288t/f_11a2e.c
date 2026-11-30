#include "functions.h"
/* Original 0x02711a2e: recovered script_sell_items. */
void fumu_11a2e(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02711a2eu) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
