#include "functions.h"
/* Original 0x0270f342: recovered finish_battle_victory. */
void fumu_0f342(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270f342u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
