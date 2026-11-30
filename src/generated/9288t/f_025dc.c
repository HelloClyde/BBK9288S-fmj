#include "functions.h"
/* Original 0x027025dc: recovered play_defeat_animation_and_restore_zero_hp. */
void fumu_025dc(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027025dcu) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
