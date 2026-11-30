#include "functions.h"
/* Original 0x02713f22: recovered game_window_callback. */
void fumu_13f22(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02713f22u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
