#include "functions.h"
/* Original 0x02715eea: recovered int32_to_binary32_truncate. */
void fumu_15eea(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02715eeau) { fumu_fault(entry); return; }
    fumu_recovered_numeric(c,entry);
}
