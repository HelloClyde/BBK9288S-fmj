#include "functions.h"
/* Original 0x027127ae: recovered script_skip_13. */
void fumu_127ae(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027127aeu) { fumu_fault(entry); return; }
    fumu_recovered_script(c,entry);
}
