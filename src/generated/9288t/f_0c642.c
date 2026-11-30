#include "functions.h"
/* Original 0x0270c642: recovered select_save_slot. */
void fumu_0c642(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270c642u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
