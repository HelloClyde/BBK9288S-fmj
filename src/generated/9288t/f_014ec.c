#include "functions.h"
/* Original 0x027014ec: recovered run_battle_round. */
void fumu_014ec(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027014ecu) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
