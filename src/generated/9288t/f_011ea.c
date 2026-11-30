#include "functions.h"
/* Original 0x027011ea: recovered choose_battle_item_action. */
void fumu_011ea(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027011eau) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
