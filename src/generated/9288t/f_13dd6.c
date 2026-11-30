#include "functions.h"
/* Original 0x02713dd6: recovered file_read_error. */
void fumu_13dd6(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02713dd6u) { fumu_fault(entry); return; }
    fumu_recovered_filesystem(c,entry);
}
