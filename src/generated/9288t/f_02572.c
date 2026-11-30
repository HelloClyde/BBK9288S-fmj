#include "functions.h"
/* Original 0x02702572: recovered roll_automatic_defense. */
void fumu_02572(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02702572u) { fumu_fault(entry); return; }
    fumu_recovered_battle(c,entry);
}
