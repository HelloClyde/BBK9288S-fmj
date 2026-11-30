#include "functions.h"
/* Original 0x027078d0: recovered select_ability_menu. */
void fumu_078d0(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027078d0u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
