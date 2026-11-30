#include "functions.h"
/* Original 0x0270f6d6: recovered show_actor_level_message. */
void fumu_0f6d6(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270f6d6u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
