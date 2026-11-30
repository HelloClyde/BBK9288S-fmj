#include "functions.h"
/* Original 0x02704890: recovered animate_party_retreat. */
void fumu_04890(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02704890u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
