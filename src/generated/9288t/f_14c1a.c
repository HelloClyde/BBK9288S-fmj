#include "functions.h"
/* Original 0x02714c1a: recovered format_conversion. */
void fumu_14c1a(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02714c1au && entry != 0x02714c5eu && entry != 0x02714c6cu && entry != 0x02714c9cu && entry != 0x02714d02u && entry != 0x02714d96u && entry != 0x02714e1eu && entry != 0x02714e30u) { fumu_fault(entry); return; }
    fumu_recovered_format(c,entry);
}
