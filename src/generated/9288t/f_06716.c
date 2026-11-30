#include "functions.h"
/* Original 0x02706716: recovered write_le16. */
void fumu_06716(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02706716u) { fumu_fault(entry); return; }
    fumu_recovered_save(c,entry);
}
