#include "functions.h"
/* Original 0x0270019a: recovered draw_debug_hex. */
void fumu_0019a(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270019au) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
