#include "functions.h"
/* Original 0x02714622: recovered wait_animation_timer_or_key. */
void fumu_14622(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02714622u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
