#include "functions.h"
/* Original 0x0270353c: recovered use_supporting_battle_item. */
void fumu_0353c(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270353cu) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
