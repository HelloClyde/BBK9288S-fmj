#include "functions.h"
/* Original 0x02711f26: recovered script_branch_variable_order. */
void fumu_11f26(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02711f26u) { fumu_fault(entry); return; }
    fumu_recovered_script(c,entry);
}
