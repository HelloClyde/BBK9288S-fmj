#include "functions.h"
/* Original 0x027162ee: recovered unsigned_quotient. */
void fumu_162ee(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027162eeu) { fumu_fault(entry); return; }
    fumu_recovered_integer(c,entry);
}
