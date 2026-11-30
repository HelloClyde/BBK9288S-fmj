#include "functions.h"
/* Original 0x02705564: recovered battle_effect_position. */
void fumu_05564(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02705564u) { fumu_fault(entry); return; }
    fumu_recovered_battle(c,entry);
}
