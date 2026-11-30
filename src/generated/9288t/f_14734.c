#include "functions.h"
/* Original 0x02714734: recovered format_output. */
void fumu_14734(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02714734u && entry != 0x027147d4u && entry != 0x027147dcu && entry != 0x027147e4u && entry != 0x027147f4u && entry != 0x027147fcu && entry != 0x02714804u) { fumu_fault(entry); return; }
    fumu_recovered_format(c,entry);
}
