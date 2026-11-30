#include "functions.h"
/* Original 0x02713df8: recovered file_write_error. */
void fumu_13df8(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02713df8u) { fumu_fault(entry); return; }
    fumu_recovered_filesystem(c,entry);
}
