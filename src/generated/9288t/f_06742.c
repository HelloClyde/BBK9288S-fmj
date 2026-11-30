#include "functions.h"
/* Original 0x02706742: recovered browse_party_equipment. */
void fumu_06742(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02706742u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
