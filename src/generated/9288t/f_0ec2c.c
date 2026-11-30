#include "functions.h"
/* Original 0x0270ec2c: recovered update_all_npc_motion. */
void fumu_0ec2c(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270ec2cu && entry != 0x0270ec74u && entry != 0x0270ec80u && entry != 0x0270ec8eu && entry != 0x0270ec96u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
