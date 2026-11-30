#include "functions.h"
/* Original 0x027126a6: recovered script_add_variable. */
void fumu_126a6(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027126a6u) { fumu_fault(entry); return; }
    fumu_recovered_script(c,entry);
}
