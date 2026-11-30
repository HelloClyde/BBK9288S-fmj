#include "functions.h"
/* Original 0x02715da0: recovered binary64_greater_b. */
void fumu_15da0(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02715da0u && entry != 0x02715daau) { fumu_fault(entry); return; }
    fumu_recovered_numeric(c,entry);
}
