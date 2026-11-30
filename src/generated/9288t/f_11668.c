#include "functions.h"
/* Original 0x02711668: recovered script_flag_6b37_on. */
void fumu_11668(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02711668u) { fumu_fault(entry); return; }
    fumu_recovered_script(c,entry);
}
