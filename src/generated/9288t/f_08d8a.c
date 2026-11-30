#include "functions.h"
/* Original 0x02708d8a: recovered equip_from_inventory. */
void fumu_08d8a(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02708d8au && entry != 0x02708ffeu && entry != 0x02709018u && entry != 0x02709022u && entry != 0x0270902cu && entry != 0x02709034u && entry != 0x0270903eu && entry != 0x02709048u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
