#include "functions.h"
/* Original 0x02713e64: recovered invert_screen_rectangle. */
void fumu_13e64(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02713e64u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
