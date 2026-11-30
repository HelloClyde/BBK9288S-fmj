#include "functions.h"
/* Original 0x0270ebe6: recovered map_event. */
void fumu_0ebe6(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270ebe6u) { fumu_fault(entry); return; }
    fumu_recovered_map(c,entry);
}
