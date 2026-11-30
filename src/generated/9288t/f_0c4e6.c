#include "functions.h"
/* Original 0x0270c4e6: recovered select_intro_animation. */
void fumu_0c4e6(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270c4e6u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
