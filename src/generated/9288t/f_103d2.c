#include "functions.h"
/* Original 0x027103d2: recovered load_npc_definition. */
void fumu_103d2(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027103d2u) { fumu_fault(entry); return; }
    fumu_recovered_resource(c,entry);
}
