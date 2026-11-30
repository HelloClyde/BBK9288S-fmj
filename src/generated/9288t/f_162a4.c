#include "functions.h"
/* Original 0x027162a4: recovered leading_zero_count64. */
void fumu_162a4(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027162a4u) { fumu_fault(entry); return; }
    fumu_recovered_numeric(c,entry);
}
