#include "functions.h"
/* Original 0x02705462: recovered draw_battle_scene. */
void fumu_05462(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02705462u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
