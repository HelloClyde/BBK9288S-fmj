#include "functions.h"
/* Original 0x02703a10: recovered draw_party_command_panel. */
void fumu_03a10(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02703a10u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
