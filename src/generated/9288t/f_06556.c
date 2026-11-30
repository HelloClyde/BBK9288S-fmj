#include "functions.h"
/* Original 0x02706556: recovered show_saving_message. */
void fumu_06556(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02706556u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
