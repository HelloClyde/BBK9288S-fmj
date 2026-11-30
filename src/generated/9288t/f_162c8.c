#include "functions.h"
/* Original 0x027162c8: recovered signed_quotient. */
void fumu_162c8(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027162c8u) { fumu_fault(entry); return; }
    fumu_recovered_integer(c,entry);
}
