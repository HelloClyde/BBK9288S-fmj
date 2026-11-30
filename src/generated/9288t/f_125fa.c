#include "functions.h"
/* Original 0x027125fa: recovered script_assign_variable. */
void fumu_125fa(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027125fau) { fumu_fault(entry); return; }
    fumu_recovered_script(c,entry);
}
