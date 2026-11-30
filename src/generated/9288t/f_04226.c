#include "functions.h"
/* Original 0x02704226: recovered update_all_party_poses. */
void fumu_04226(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02704226u) { fumu_fault(entry); return; }
    fumu_recovered_battle(c,entry);
}
