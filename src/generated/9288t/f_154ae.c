#include "functions.h"
/* Original 0x027154ae: recovered generate_decimal_digits. */
void fumu_154ae(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027154aeu) { fumu_fault(entry); return; }
    fumu_recovered_format(c,entry);
}
