#include "functions.h"
/* Original 0x0270a6a0: recovered buy_items. */
void fumu_0a6a0(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270a6a0u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
