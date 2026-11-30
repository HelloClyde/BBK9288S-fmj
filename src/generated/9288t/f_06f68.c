#include "functions.h"
/* Original 0x02706f68: recovered equip_selected_inventory_slot. */
void fumu_06f68(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02706f68u && entry != 0x02706facu && entry != 0x02706fb2u && entry != 0x02706fb8u && entry != 0x02706fbeu && entry != 0x02706fc4u && entry != 0x02706fcau && entry != 0x02706fd0u && entry != 0x02706fd6u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
