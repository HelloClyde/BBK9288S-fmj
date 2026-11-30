#include "functions.h"
/* Original 0x0270fc90: recovered show_two_line_panel. */
void fumu_0fc90(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270fc90u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
