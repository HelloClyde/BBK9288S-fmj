#include "functions.h"
/* Original 0x02713e1a: recovered file_close_error. */
void fumu_13e1a(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02713e1au) { fumu_fault(entry); return; }
    fumu_recovered_filesystem(c,entry);
}
