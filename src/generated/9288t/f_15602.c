#include "functions.h"
/* Original 0x02715602: recovered strlen. */
void fumu_15602(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02715602u) { fumu_fault(entry); return; }
    fumu_recovered_libc(c,entry);
}
