#include "functions.h"
/* Original 0x02705360: recovered draw_battle_message_border. */
void fumu_05360(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02705360u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
