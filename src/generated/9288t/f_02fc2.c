#include "functions.h"
/* Original 0x02702fc2: recovered update_poses_with_neutral_actions. */
void fumu_02fc2(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02702fc2u) { fumu_fault(entry); return; }
    fumu_recovered_battle(c,entry);
}
