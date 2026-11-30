#include "functions.h"
/* Original 0x02710bd8: recovered resolve_resource_query. */
void fumu_10bd8(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02710bd8u) { fumu_fault(entry); return; }
    fumu_recovered_resource(c,entry);
}
