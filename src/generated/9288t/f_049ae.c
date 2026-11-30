#include "functions.h"
/* Original 0x027049ae: recovered draw_battle_actor_pose. */
void fumu_049ae(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027049aeu) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
