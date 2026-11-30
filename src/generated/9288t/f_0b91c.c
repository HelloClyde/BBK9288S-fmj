#include "functions.h"
/* Original 0x0270b91c: recovered combine_stat_changes. */
void fumu_0b91c(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270b91cu) { fumu_fault(entry); return; }
    fumu_recovered_battle(c,entry);
}
