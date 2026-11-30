#include "functions.h"
/* Original 0x02712f8a: recovered scroll_text_with_embedded_pictures. */
void fumu_12f8a(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02712f8au) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
