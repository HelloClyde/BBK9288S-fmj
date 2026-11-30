#include "functions.h"
/* Original 0x027126ea: recovered script_subtract_variable. */
void fumu_126ea(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027126eau) { fumu_fault(entry); return; }
    fumu_recovered_script(c,entry);
}
