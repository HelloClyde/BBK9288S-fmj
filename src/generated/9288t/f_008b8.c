#include "functions.h"
/* Original 0x027008b8: recovered choose_party_physical_target. */
void fumu_008b8(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027008b8u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
