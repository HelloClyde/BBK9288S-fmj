#include "functions.h"
/* Original 0x02706358: recovered resume_optional_request. */
void fumu_06358(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02706358u) { fumu_fault(entry); return; }
    fumu_recovered_platform(c,entry);
}
