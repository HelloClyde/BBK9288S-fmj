#include "functions.h"
/* Original 0x02711df2: recovered script_consume_item_or_branch. */
void fumu_11df2(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02711df2u) { fumu_fault(entry); return; }
    fumu_recovered_script(c,entry);
}
