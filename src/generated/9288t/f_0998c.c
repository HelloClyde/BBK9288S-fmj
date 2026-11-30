#include "functions.h"
/* Original 0x0270998c: recovered select_trade_quantity. */
void fumu_0998c(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270998cu) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
