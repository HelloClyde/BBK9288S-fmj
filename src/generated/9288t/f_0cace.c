#include "functions.h"
/* Original 0x0270cace: recovered rebind_npc_sprite_resources. */
void fumu_0cace(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270caceu) { fumu_fault(entry); return; }
    fumu_recovered_resource(c,entry);
}
