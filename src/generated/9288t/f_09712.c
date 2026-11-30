#include "functions.h"
/* Original 0x02709712: recovered apply_map_ability_to_selected_party. */
void fumu_09712(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02709712u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
