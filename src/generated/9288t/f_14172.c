#include "functions.h"
/* Original 0x02714172: recovered initialize_window. */
void fumu_14172(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02714172u) { fumu_fault(entry); return; }
    fumu_recovered_io(c,entry);
}
