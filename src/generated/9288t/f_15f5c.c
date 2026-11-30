#include "functions.h"
/* Original 0x02715f5c: recovered binary64_multiply. */
void fumu_15f5c(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02715f5cu) { fumu_fault(entry); return; }
    fumu_recovered_softfloat(c,entry);
}
