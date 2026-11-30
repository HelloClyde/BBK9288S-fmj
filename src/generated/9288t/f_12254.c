#include "functions.h"
/* Original 0x02712254: recovered script_move_npc. */
void fumu_12254(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02712254u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
