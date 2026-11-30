#include "functions.h"
/* Original 0x027136d0: recovered draw_two_byte_character. */
void fumu_136d0(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027136d0u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
