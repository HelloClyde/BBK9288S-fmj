#include "functions.h"
/* Original 0x02715d64: recovered binary64_not_equal_alias. */
void fumu_15d64(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02715d64u) { fumu_fault(entry); return; }
    fumu_recovered_numeric(c,entry);
}
