#include "functions.h"
/* Original 0x02714e98: recovered format_unsigned_digits. */
void fumu_14e98(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02714e98u) { fumu_fault(entry); return; }
    fumu_recovered_format(c,entry);
}
