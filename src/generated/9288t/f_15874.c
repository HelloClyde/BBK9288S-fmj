#include "functions.h"
/* Original 0x02715874: recovered binary32_add. */
void fumu_15874(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02715874u) { fumu_fault(entry); return; }
    fumu_recovered_softfloat(c,entry);
}
