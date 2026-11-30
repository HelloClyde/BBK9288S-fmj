#include "functions.h"
/* Original 0x02713b5a: recovered draw_image_area_twice. */
void fumu_13b5a(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02713b5au) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
