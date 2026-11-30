#include "functions.h"
/* Original 0x02712806: recovered script_set_event. */
void fumu_12806(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02712806u) { fumu_fault(entry); return; }
    fumu_recovered_script(c,entry);
}
