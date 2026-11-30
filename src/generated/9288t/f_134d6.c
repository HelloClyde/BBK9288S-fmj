#include "functions.h"
/* Original 0x027134d6: recovered script_set_mode_and_parameter. */
void fumu_134d6(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027134d6u) { fumu_fault(entry); return; }
    fumu_recovered_script(c,entry);
}
