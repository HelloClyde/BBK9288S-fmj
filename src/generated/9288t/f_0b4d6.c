#include "functions.h"
/* Original 0x0270b4d6: recovered apply_equipment_and_consumable_effects. */
void fumu_0b4d6(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270b4d6u && entry != 0x0270b54au && entry != 0x0270b56cu && entry != 0x0270b580u && entry != 0x0270b5cau && entry != 0x0270b5d2u && entry != 0x0270b5f4u && entry != 0x0270b614u) { fumu_fault(entry); return; }
    fumu_recovered_battle(c,entry);
}
