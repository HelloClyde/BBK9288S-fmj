#include "functions.h"
/* Original 0x0271615c: recovered binary32_multiply. */
void fumu_1615c(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0271615cu) { fumu_fault(entry); return; }
    fumu_recovered_softfloat(c,entry);
}
