#include "functions.h"
/* Original 0x02709624: recovered run_map_ability_menu. */
void fumu_09624(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02709624u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
