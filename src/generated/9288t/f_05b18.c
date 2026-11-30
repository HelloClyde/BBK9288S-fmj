#include "functions.h"
/* Original 0x02705b18: recovered move_npc_to_script_coordinates. */
void fumu_05b18(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02705b18u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
