#include "functions.h"
/* Original 0x02700774: recovered load_encounter_enemies. */
void fumu_00774(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02700774u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
