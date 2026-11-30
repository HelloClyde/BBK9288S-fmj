#include "functions.h"
/* Original 0x02715666: recovered binary64_add. */
void fumu_15666(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02715666u) { fumu_fault(entry); return; }
    fumu_recovered_softfloat(c,entry);
}
