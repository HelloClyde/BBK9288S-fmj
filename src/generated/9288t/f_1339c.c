#include "functions.h"
/* Original 0x0271339c: recovered script_remove_up_to_99_or_branch. */
void fumu_1339c(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0271339cu) { fumu_fault(entry); return; }
    fumu_recovered_script(c,entry);
}
