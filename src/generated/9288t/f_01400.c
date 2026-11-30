#include "functions.h"
/* Original 0x02701400: recovered previous_party_command_slot. */
void fumu_01400(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02701400u) { fumu_fault(entry); return; }
    fumu_recovered_battle(c,entry);
}
