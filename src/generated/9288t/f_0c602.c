#include "functions.h"
/* Original 0x0270c602: recovered find_last_intro_animation. */
void fumu_0c602(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270c602u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
