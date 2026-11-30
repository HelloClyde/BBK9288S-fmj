#include "functions.h"
/* Original 0x0270cc0a: recovered confirm_dialog. */
void fumu_0cc0a(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270cc0au) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
