#include "functions.h"
/* Original 0x02700cb8: recovered choose_combined_party_action. */
void fumu_00cb8(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02700cb8u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
