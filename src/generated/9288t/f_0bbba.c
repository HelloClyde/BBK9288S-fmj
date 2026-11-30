#include "functions.h"
/* Original 0x0270bbba: recovered apply_prefix_sign16. */
void fumu_0bbba(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270bbbau) { fumu_fault(entry); return; }
    fumu_recovered_numeric(c,entry);
}
