#include "functions.h"
/* Original 0x02700176: recovered wait_confirm_or_escape. */
void fumu_00176(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02700176u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
