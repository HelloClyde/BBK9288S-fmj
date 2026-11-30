#include "functions.h"
/* Original 0x02705836: recovered load_map_and_show_camera. */
void fumu_05836(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02705836u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
