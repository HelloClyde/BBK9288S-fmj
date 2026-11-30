#include "functions.h"
/* Original 0x02708254: recovered select_filtered_item. */
void fumu_08254(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02708254u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
