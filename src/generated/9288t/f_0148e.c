#include "functions.h"
/* Original 0x0270148e: recovered clear_defense_poses. */
void fumu_0148e(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270148eu) { fumu_fault(entry); return; }
    fumu_recovered_battle(c,entry);
}
