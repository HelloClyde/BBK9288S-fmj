#include "functions.h"
/* Original 0x0270b640: recovered replace_equipment_attribute_effects. */
void fumu_0b640(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270b640u) { fumu_fault(entry); return; }
    fumu_recovered_battle(c,entry);
}
