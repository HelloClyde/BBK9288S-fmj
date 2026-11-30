#include "functions.h"
/* Original 0x027114ac: recovered script_spawn_kind4_npc. */
void fumu_114ac(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027114acu) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
