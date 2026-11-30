#include "functions.h"
/* Original 0x02709edc: recovered clear_event_bit. */
void fumu_09edc(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02709edcu) { fumu_fault(entry); return; }
    fumu_recovered_script(c,entry);
}
