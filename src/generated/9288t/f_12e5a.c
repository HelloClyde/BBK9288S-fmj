#include "functions.h"
/* Original 0x02712e5a: recovered scroll_resource_text. */
void fumu_12e5a(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02712e5au) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
