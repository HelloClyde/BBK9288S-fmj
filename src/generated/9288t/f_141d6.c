#include "functions.h"
/* Original 0x027141d6: recovered draw_line. */
void fumu_141d6(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027141d6u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
