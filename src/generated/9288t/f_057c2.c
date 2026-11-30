#include "functions.h"
/* Original 0x027057c2: recovered wait_timer_ticks_or_key. */
void fumu_057c2(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027057c2u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
