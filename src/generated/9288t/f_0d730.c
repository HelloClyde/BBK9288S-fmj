#include "functions.h"
/* Original 0x0270d730: recovered load_party_snapshot. */
void fumu_0d730(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270d730u) { fumu_fault(entry); return; }
    fumu_recovered_filesystem(c,entry);
}
