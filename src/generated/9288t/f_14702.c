#include "functions.h"
/* Original 0x02714702: recovered format_string. */
void fumu_14702(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02714702u) { fumu_fault(entry); return; }
    fumu_recovered_format(c,entry);
}
