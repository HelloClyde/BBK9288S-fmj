#include "functions.h"
/* Original 0x0270a8c0: recovered draw_description_page. */
void fumu_0a8c0(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270a8c0u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
