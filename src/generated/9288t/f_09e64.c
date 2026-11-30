#include "functions.h"
/* Original 0x02709e64: recovered update_item_resource_event. */
void fumu_09e64(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02709e64u) { fumu_fault(entry); return; }
    fumu_recovered_actor(c,entry);
}
