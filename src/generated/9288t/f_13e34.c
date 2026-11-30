#include "functions.h"
/* Original 0x02713e34: recovered file_close_and_remove. */
void fumu_13e34(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02713e34u) { fumu_fault(entry); return; }
    fumu_recovered_filesystem(c,entry);
}
