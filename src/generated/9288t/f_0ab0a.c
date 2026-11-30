#include "functions.h"
/* Original 0x0270ab0a: recovered remove_inventory_item. */
void fumu_0ab0a(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270ab0au) { fumu_fault(entry); return; }
    fumu_recovered_actor(c,entry);
}
