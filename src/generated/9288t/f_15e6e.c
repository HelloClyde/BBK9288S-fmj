#include "functions.h"
/* Original 0x02715e6e: recovered int32_to_binary64. */
void fumu_15e6e(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02715e6eu) { fumu_fault(entry); return; }
    fumu_recovered_numeric(c,entry);
}
