#include "functions.h"
/* Original 0x027137ca: recovered restore_rectangle_pixels. */
void fumu_137ca(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027137cau) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
