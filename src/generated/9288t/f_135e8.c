#include "functions.h"
/* Original 0x027135e8: recovered call_optional_script. */
void fumu_135e8(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027135e8u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
