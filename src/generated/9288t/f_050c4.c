#include "functions.h"
/* Original 0x027050c4: recovered show_battle_change_sequence. */
void fumu_050c4(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027050c4u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
