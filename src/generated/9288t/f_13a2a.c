#include "functions.h"
/* Original 0x02713a2a: recovered fill_screen_twice. */
void fumu_13a2a(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02713a2au) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
