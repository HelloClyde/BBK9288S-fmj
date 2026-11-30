#include "functions.h"
/* Original 0x02713552: recovered call_script_resource. */
void fumu_13552(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02713552u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
