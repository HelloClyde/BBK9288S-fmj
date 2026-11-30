#include "functions.h"
/* Original 0x02715628: recovered strcpy. */
void fumu_15628(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02715628u) { fumu_fault(entry); return; }
    fumu_recovered_libc(c,entry);
}
