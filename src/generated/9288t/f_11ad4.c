#include "functions.h"
/* Original 0x02711ad4: recovered script_restore_hp_percent. */
void fumu_11ad4(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02711ad4u) { fumu_fault(entry); return; }
    fumu_recovered_script(c,entry);
}
