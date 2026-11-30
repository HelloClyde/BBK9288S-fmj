#include "functions.h"
/* Original 0x02712024: recovered script_flag_6b3c_off. */
void fumu_12024(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02712024u) { fumu_fault(entry); return; }
    fumu_recovered_script(c,entry);
}
