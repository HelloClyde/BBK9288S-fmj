#include "functions.h"
/* Original 0x02708386: recovered draw_actor_stat_pages. */
void fumu_08386(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02708386u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
