#include "functions.h"
/* Original 0x02713210: recovered script_copy_variable. */
void fumu_13210(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02713210u) { fumu_fault(entry); return; }
    fumu_recovered_script(c,entry);
}
