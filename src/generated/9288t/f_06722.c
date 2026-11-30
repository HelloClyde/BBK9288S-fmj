#include "functions.h"
/* Original 0x02706722: recovered write_le32. */
void fumu_06722(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02706722u) { fumu_fault(entry); return; }
    fumu_recovered_save(c,entry);
}
