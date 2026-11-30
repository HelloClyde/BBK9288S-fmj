#include "functions.h"
/* Original 0x027016a6: recovered dispatch_party_action. */
void fumu_016a6(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027016a6u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
