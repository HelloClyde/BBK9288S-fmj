#include "functions.h"
/* Original 0x0270acfc: recovered script_optional_request. */
void fumu_0acfc(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270acfcu) { fumu_fault(entry); return; }
    fumu_recovered_platform(c,entry);
}
