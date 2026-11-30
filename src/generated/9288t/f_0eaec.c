#include "functions.h"
/* Original 0x0270eaec: recovered front_interaction. */
void fumu_0eaec(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270eaecu) { fumu_fault(entry); return; }
    fumu_recovered_map(c,entry);
}
