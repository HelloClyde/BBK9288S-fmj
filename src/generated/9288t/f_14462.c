#include "functions.h"
/* Original 0x02714462: recovered file_length_preserving_position. */
void fumu_14462(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02714462u) { fumu_fault(entry); return; }
    fumu_recovered_filesystem(c,entry);
}
