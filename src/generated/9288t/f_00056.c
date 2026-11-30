#include "functions.h"
/* Original 0x02700056: recovered format_stream_return_zero_stub. */
void fumu_00056(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02700056u) { fumu_fault(entry); return; }
    fumu_recovered_format(c,entry);
}
