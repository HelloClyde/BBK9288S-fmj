#include "functions.h"
/* Original 0x02703708: recovered use_attacking_battle_item. */
void fumu_03708(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02703708u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
