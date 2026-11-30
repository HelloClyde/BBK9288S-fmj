#include "functions.h"
/* Original 0x02711870: recovered script_grant_money_and_notify. */
void fumu_11870(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02711870u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
