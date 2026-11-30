#include "functions.h"
/* Original 0x02710eae: recovered show_message_and_grant_item. */
void fumu_10eae(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02710eaeu) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
