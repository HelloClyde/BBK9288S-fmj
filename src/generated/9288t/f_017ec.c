#include "functions.h"
/* Original 0x027017ec: recovered choose_enemy_action. */
void fumu_017ec(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027017ecu) { fumu_fault(entry); return; }
    fumu_recovered_battle(c,entry);
}
