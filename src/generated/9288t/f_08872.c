#include "functions.h"
/* Original 0x02708872: recovered browse_party_status_pages. */
void fumu_08872(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02708872u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
