#include "functions.h"
/* Original 0x027001d4: recovered draw_debug_hex_and_wait. */
void fumu_001d4(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027001d4u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
