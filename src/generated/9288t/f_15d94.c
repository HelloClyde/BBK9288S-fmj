#include "functions.h"
/* Original 0x02715d94: recovered binary64_less_b. */
void fumu_15d94(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02715d94u) { fumu_fault(entry); return; }
    fumu_recovered_numeric(c,entry);
}
