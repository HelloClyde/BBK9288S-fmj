#include "functions.h"
/* Original 0x02700602: recovered initialize_battle_state. */
void fumu_00602(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02700602u) { fumu_fault(entry); return; }
    fumu_recovered_battle(c,entry);
}
