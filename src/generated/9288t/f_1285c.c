#include "functions.h"
/* Original 0x0271285c: recovered script_clear_event. */
void fumu_1285c(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0271285cu) { fumu_fault(entry); return; }
    fumu_recovered_script(c,entry);
}
