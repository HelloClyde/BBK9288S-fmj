#include "functions.h"
/* Original 0x027001e2: recovered draw_integer_at. */
void fumu_001e2(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027001e2u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
