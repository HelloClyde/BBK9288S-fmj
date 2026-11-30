#include "functions.h"
/* Original 0x02703dfe: recovered apply_party_inflicted_statuses. */
void fumu_03dfe(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02703dfeu) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
