#include "functions.h"
/* Original 0x0271630c: recovered signed_remainder. */
void fumu_1630c(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0271630cu) { fumu_fault(entry); return; }
    fumu_recovered_integer(c,entry);
}
