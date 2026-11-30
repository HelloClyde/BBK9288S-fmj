#include "functions.h"
/* Original 0x02715bf6: recovered binary32_divide. */
void fumu_15bf6(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02715bf6u) { fumu_fault(entry); return; }
    fumu_recovered_softfloat(c,entry);
}
