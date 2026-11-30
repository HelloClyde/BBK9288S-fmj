#include "functions.h"
/* Original 0x02711bb0: recovered script_clear_npcs. */
void fumu_11bb0(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02711bb0u) { fumu_fault(entry); return; }
    fumu_recovered_script(c,entry);
}
