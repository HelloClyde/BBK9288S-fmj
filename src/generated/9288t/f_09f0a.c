#include "functions.h"
/* Original 0x02709f0a: recovered select_item_menu. */
void fumu_09f0a(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02709f0au) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
