#include "functions.h"
/* Original 0x0270503c: recovered set_battle_text. */
void fumu_0503c(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270503cu) { fumu_fault(entry); return; }
    fumu_recovered_battle(c,entry);
}
