#include "functions.h"
/* Original 0x0271459c: recovered draw_wrapped_mixed_width_text. */
void fumu_1459c(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0271459cu) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
