#include "functions.h"
/* Original 0x02713360: recovered script_call_resource. */
void fumu_13360(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02713360u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
