#include "functions.h"
/* Original 0x027001f8: recovered draw_integer_at_and_wait. */
void fumu_001f8(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027001f8u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
