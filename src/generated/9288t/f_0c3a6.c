#include "functions.h"
/* Original 0x0270c3a6: recovered play_opening_splash. */
void fumu_0c3a6(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270c3a6u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
