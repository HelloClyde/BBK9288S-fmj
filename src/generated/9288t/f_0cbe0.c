#include "functions.h"
/* Original 0x0270cbe0: recovered reload_current_map. */
void fumu_0cbe0(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270cbe0u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
