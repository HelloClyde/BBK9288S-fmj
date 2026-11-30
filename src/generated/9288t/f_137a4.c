#include "functions.h"
/* Original 0x027137a4: recovered save_rectangle_pixels. */
void fumu_137a4(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027137a4u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
