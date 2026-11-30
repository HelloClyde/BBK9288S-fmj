#include "functions.h"
/* Original 0x027159d8: recovered binary64_divide. */
void fumu_159d8(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027159d8u) { fumu_fault(entry); return; }
    fumu_recovered_softfloat(c,entry);
}
