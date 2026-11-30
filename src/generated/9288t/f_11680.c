#include "functions.h"
/* Original 0x02711680: recovered script_flag_6b37_off. */
void fumu_11680(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02711680u) { fumu_fault(entry); return; }
    fumu_recovered_script(c,entry);
}
