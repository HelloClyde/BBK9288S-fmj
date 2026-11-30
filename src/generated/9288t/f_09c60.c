#include "functions.h"
/* Original 0x02709c60: recovered sell_items. */
void fumu_09c60(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02709c60u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
