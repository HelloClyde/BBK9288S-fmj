#include "functions.h"
/* Original 0x0271092e: recovered draw_resource_frame_to_backbuffer. */
void fumu_1092e(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0271092eu) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
