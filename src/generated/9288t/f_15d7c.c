#include "functions.h"
/* Original 0x02715d7c: recovered binary64_greater. */
void fumu_15d7c(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02715d7cu) { fumu_fault(entry); return; }
    fumu_recovered_numeric(c,entry);
}
