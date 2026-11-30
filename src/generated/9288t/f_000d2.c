#include "functions.h"
/* Original 0x027000d2: recovered draw_integer_characters. */
void fumu_000d2(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027000d2u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
