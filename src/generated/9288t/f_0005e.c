#include "functions.h"
/* Original 0x0270005e: recovered initialize_crt_state. */
void fumu_0005e(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270005eu) { fumu_fault(entry); return; }
    fumu_recovered_startup(c,entry);
}
