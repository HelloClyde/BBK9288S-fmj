#include "functions.h"
/* Original 0x02707840: recovered decode_item_record. */
void fumu_07840(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02707840u) { fumu_fault(entry); return; }
    fumu_recovered_actor(c,entry);
}
