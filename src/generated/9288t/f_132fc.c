#include "functions.h"
/* Original 0x027132fc: recovered script_branch_counter_below. */
void fumu_132fc(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027132fcu) { fumu_fault(entry); return; }
    fumu_recovered_script(c,entry);
}
