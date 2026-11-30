#include "functions.h"
/* Original 0x027113dc: recovered script_set_camera_and_redraw. */
void fumu_113dc(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027113dcu) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
