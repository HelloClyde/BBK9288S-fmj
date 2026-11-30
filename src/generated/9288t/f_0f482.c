#include "functions.h"
/* Original 0x0270f482: recovered show_battle_rewards. */
void fumu_0f482(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270f482u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
