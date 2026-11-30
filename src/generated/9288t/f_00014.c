#include "functions.h"
/* Original 0x02700014: recovered initialize_service_tables. */
void fumu_00014(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02700014u) { fumu_fault(entry); return; }
    fumu_recovered_startup(c,entry);
}
