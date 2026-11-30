#include "functions.h"
/* Original 0x02713666: recovered draw_byte_character. */
void fumu_13666(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02713666u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
