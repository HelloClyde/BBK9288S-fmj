#include "functions.h"
/* Original 0x027122a6: recovered script_end_and_remember_location. */
void fumu_122a6(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027122a6u) { fumu_fault(entry); return; }
    fumu_recovered_script(c,entry);
}
