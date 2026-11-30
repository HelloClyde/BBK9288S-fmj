#include "functions.h"
/* Original 0x027125ea: recovered script_skip_3. */
void fumu_125ea(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027125eau) { fumu_fault(entry); return; }
    fumu_recovered_script(c,entry);
}
