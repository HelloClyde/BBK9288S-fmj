#include "functions.h"
/* Original 0x02714f6a: recovered format_binary64_segments. */
void fumu_14f6a(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02714f6au) { fumu_fault(entry); return; }
    fumu_recovered_format(c,entry);
}
