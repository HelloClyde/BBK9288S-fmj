#include "functions.h"
/* Original 0x027057ac: recovered show_battle_change_call. */
void fumu_057ac(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027057acu) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
