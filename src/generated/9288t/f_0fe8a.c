#include "functions.h"
/* Original 0x0270fe8a: recovered teach_ability_range. */
void fumu_0fe8a(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270fe8au) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
