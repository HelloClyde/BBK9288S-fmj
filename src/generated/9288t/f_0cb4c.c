#include "functions.h"
/* Original 0x0270cb4c: recovered rebind_party_sprite_resources. */
void fumu_0cb4c(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270cb4cu) { fumu_fault(entry); return; }
    fumu_recovered_resource(c,entry);
}
