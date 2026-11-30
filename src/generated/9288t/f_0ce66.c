#include "functions.h"
/* Original 0x0270ce66: recovered start_script_resource. */
void fumu_0ce66(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270ce66u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
