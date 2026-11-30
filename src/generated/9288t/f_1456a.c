#include "functions.h"
/* Original 0x0271456a: recovered image_plane_byte_length. */
void fumu_1456a(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0271456au) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
