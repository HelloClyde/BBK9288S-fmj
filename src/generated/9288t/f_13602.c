#include "functions.h"
/* Original 0x02713602: recovered script_set_option_64f7. */
void fumu_13602(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02713602u) { fumu_fault(entry); return; }
    fumu_recovered_script(c,entry);
}
