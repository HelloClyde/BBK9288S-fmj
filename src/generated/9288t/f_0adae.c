#include "functions.h"
/* Original 0x0270adae: recovered script_play_resource_animation. */
void fumu_0adae(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270adaeu) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
