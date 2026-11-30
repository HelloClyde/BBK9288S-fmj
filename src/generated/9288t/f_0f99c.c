#include "functions.h"
/* Original 0x0270f99c: recovered apply_level_progress. */
void fumu_0f99c(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270f99cu) { fumu_fault(entry); return; }
    fumu_recovered_battle(c,entry);
}
