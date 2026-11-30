#include "functions.h"
/* Original 0x0270d064: recovered read_save_summary. */
void fumu_0d064(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270d064u) { fumu_fault(entry); return; }
    fumu_recovered_filesystem(c,entry);
}
