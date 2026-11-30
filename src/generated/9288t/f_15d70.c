#include "functions.h"
/* Original 0x02715d70: recovered binary64_not_equal. */
void fumu_15d70(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02715d70u) { fumu_fault(entry); return; }
    fumu_recovered_numeric(c,entry);
}
