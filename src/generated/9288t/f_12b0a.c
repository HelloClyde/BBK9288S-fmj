#include "functions.h"
/* Original 0x02712b0a: recovered script_set_save_prefix. */
void fumu_12b0a(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02712b0au) { fumu_fault(entry); return; }
    fumu_recovered_script(c,entry);
}
