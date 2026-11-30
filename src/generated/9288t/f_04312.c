#include "functions.h"
/* Original 0x02704312: recovered settle_selected_enemies. */
void fumu_04312(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02704312u) { fumu_fault(entry); return; }
    fumu_recovered_battle(c,entry);
}
