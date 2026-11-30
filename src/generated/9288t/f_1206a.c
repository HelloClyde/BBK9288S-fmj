#include "functions.h"
/* Original 0x0271206a: recovered script_branch_inventory_quantity. */
void fumu_1206a(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0271206au) { fumu_fault(entry); return; }
    fumu_recovered_script(c,entry);
}
