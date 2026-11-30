#include "functions.h"
/* Original 0x0271345e: recovered script_remove_one_or_branch. */
void fumu_1345e(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0271345eu) { fumu_fault(entry); return; }
    fumu_recovered_script(c,entry);
}
