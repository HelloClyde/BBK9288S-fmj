#include "functions.h"
/* Original 0x02710a42: recovered find_resource_directory_entry. */
void fumu_10a42(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02710a42u) { fumu_fault(entry); return; }
    fumu_recovered_resource(c,entry);
}
