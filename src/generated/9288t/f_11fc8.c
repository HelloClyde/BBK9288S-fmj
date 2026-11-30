#include "functions.h"
/* Original 0x02711fc8: recovered script_set_mode_2. */
void fumu_11fc8(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02711fc8u) { fumu_fault(entry); return; }
    fumu_recovered_script(c,entry);
}
