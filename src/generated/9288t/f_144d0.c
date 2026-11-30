#include "functions.h"
/* Original 0x027144d0: recovered exchange_leading_bits. */
void fumu_144d0(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027144d0u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
