#include "functions.h"
/* Original 0x02713bfe: recovered optional_request_noop. */
void fumu_13bfe(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02713bfeu) { fumu_fault(entry); return; }
    fumu_recovered_platform(c,entry);
}
