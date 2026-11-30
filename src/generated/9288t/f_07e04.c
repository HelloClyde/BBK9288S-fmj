#include "functions.h"
/* Original 0x02707e04: recovered select_text_list. */
void fumu_07e04(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02707e04u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
