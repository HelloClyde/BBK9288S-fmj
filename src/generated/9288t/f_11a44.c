#include "functions.h"
/* Original 0x02711a44: recovered script_set_npc_motion_mode. */
void fumu_11a44(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02711a44u) { fumu_fault(entry); return; }
    fumu_recovered_script(c,entry);
}
