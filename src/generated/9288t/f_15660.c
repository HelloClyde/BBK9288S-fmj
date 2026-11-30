#include "functions.h"
/* Original 0x02715660: recovered binary64_subtract. */
void fumu_15660(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02715660u) { fumu_fault(entry); return; }
    fumu_recovered_softfloat(c,entry);
}
