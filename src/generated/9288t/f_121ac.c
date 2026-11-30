#include "functions.h"
/* Original 0x027121ac: recovered script_spawn_kind2_npc. */
void fumu_121ac(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027121acu) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
