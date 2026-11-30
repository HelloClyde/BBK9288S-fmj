#include "functions.h"
/* Original 0x02715d88: recovered binary64_less_a. */
void fumu_15d88(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02715d88u) { fumu_fault(entry); return; }
    fumu_recovered_numeric(c,entry);
}
