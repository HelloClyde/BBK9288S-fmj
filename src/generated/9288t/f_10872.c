#include "functions.h"
/* Original 0x02710872: recovered draw_optional_resource_frame. */
void fumu_10872(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02710872u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
