#include "functions.h"
/* Original 0x0271586e: recovered binary32_subtract. */
void fumu_1586e(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0271586eu) { fumu_fault(entry); return; }
    fumu_recovered_softfloat(c,entry);
}
