#include "functions.h"
/* Original 0x0270b6ac: recovered adjust_combat_attribute. */
void fumu_0b6ac(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270b6acu && entry != 0x0270b6d4u && entry != 0x0270b6dau && entry != 0x0270b6e0u && entry != 0x0270b6e6u && entry != 0x0270b6ecu && entry != 0x0270b6f2u && entry != 0x0270b6f8u) { fumu_fault(entry); return; }
    fumu_recovered_battle(c,entry);
}
