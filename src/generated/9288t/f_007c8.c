#include "functions.h"
/* Original 0x027007c8: recovered draw_enemy_sprite. */
void fumu_007c8(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027007c8u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
