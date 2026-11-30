#include "functions.h"
/* Original 0x0270aa3a: recovered add_inventory_item. */
void fumu_0aa3a(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270aa3au) { fumu_fault(entry); return; }
    fumu_recovered_actor(c,entry);
}
