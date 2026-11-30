#include "functions.h"
/* Original 0x02705ce4: recovered play_resource_timeline. */
void fumu_05ce4(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02705ce4u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
