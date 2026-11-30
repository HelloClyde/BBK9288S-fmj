#include "functions.h"
/* Original 0x0270fc1c: recovered learn_ability_and_notify. */
void fumu_0fc1c(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270fc1cu) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
