#include "functions.h"
/* Original 0x0270abac: recovered find_active_inventory_item. */
void fumu_0abac(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270abacu) { fumu_fault(entry); return; }
    fumu_recovered_actor(c,entry);
}
