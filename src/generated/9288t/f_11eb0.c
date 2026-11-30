#include "functions.h"
/* Original 0x02711eb0: recovered script_random_branch. */
void fumu_11eb0(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02711eb0u) { fumu_fault(entry); return; }
    fumu_recovered_script(c,entry);
}
