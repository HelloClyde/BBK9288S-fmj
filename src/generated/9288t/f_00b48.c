#include "functions.h"
/* Original 0x02700b48: recovered choose_battle_other_command. */
void fumu_00b48(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02700b48u && entry != 0x02700baeu && entry != 0x02700c1eu && entry != 0x02700c30u && entry != 0x02700c4eu && entry != 0x02700c8eu) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
