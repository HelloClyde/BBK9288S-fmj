#include "functions.h"
/* Original 0x02711520: recovered script_grant_item_and_notify. */
void fumu_11520(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02711520u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
