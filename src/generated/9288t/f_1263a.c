#include "functions.h"
/* Original 0x0271263a: recovered script_branch_variable_equal. */
void fumu_1263a(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0271263au) { fumu_fault(entry); return; }
    fumu_recovered_script(c,entry);
}
