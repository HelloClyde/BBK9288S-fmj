#include "functions.h"
/* Original 0x02704ff6: recovered apply_battle_text_request. */
void fumu_04ff6(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02704ff6u) { fumu_fault(entry); return; }
    fumu_recovered_battle(c,entry);
}
