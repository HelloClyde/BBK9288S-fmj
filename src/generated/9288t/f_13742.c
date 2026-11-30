#include "functions.h"
/* Original 0x02713742: recovered draw_text_twice. */
void fumu_13742(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02713742u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
