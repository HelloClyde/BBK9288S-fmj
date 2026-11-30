#include "functions.h"
/* Original 0x0271126c: recovered dispatch_script_event. */
void fumu_1126c(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0271126cu) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
