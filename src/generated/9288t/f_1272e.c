#include "functions.h"
/* Original 0x0271272e: recovered script_branch_event_set. */
void fumu_1272e(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0271272eu) { fumu_fault(entry); return; }
    fumu_recovered_script(c,entry);
}
