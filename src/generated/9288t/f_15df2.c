#include "functions.h"
/* Original 0x02715df2: recovered binary64_integer_bits. */
void fumu_15df2(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02715df2u) { fumu_fault(entry); return; }
    fumu_recovered_numeric(c,entry);
}
