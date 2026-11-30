#include "functions.h"
/* Original 0x027040fe: recovered restore_enemy_drained_totals. */
void fumu_040fe(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027040feu) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
