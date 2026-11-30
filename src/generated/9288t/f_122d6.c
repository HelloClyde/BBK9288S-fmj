#include "functions.h"
/* Original 0x027122d6: recovered script_jump. */
void fumu_122d6(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027122d6u) { fumu_fault(entry); return; }
    fumu_recovered_script(c,entry);
}
