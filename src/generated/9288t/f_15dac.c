#include "functions.h"
/* Original 0x02715dac: recovered binary64_bit_order. */
void fumu_15dac(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02715dacu) { fumu_fault(entry); return; }
    fumu_recovered_numeric(c,entry);
}
