#include "functions.h"
/* Original 0x027003cc: recovered select_battle_command_ring. */
void fumu_003cc(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027003ccu && entry != 0x02700512u && entry != 0x02700528u && entry != 0x0270053eu && entry != 0x0270056au && entry != 0x0270058au && entry != 0x027005a2u && entry != 0x027005a6u && entry != 0x027005e0u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
