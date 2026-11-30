#include "functions.h"
/* Original 0x02713c06: recovered optional_byte_option_noop. */
void fumu_13c06(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02713c06u) { fumu_fault(entry); return; }
    fumu_recovered_platform(c,entry);
}
