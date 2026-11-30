#include "functions.h"
/* Original 0x02705080: recovered battle_text_length. */
void fumu_05080(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02705080u) { fumu_fault(entry); return; }
    fumu_recovered_battle(c,entry);
}
