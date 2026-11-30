#include "functions.h"
/* Original 0x0270aed2: recovered script_choose_two. */
void fumu_0aed2(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270aed2u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
