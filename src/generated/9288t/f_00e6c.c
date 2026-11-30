#include "functions.h"
/* Original 0x02700e6c: recovered select_battle_target. */
void fumu_00e6c(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02700e6cu) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
