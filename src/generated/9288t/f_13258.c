#include "functions.h"
/* Original 0x02713258: recovered script_buy_items. */
void fumu_13258(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02713258u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
