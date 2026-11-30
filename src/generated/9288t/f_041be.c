#include "functions.h"
/* Original 0x027041be: recovered roll_attribute_check. */
void fumu_041be(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027041beu) { fumu_fault(entry); return; }
    fumu_recovered_battle(c,entry);
}
