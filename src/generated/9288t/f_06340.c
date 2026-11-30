#include "functions.h"
/* Original 0x02706340: recovered restore_surface. */
void fumu_06340(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02706340u) { fumu_fault(entry); return; }
    fumu_recovered_display(c,entry);
}
