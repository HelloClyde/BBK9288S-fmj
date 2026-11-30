#include "functions.h"
/* Original 0x02713656: recovered release_heap_pointer. */
void fumu_13656(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02713656u) { fumu_fault(entry); return; }
    fumu_recovered_actor(c,entry);
}
