#include "functions.h"
/* Original 0x027071bc: recovered compare_equipment_stats. */
void fumu_071bc(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027071bcu && entry != 0x02707290u && entry != 0x02707296u && entry != 0x0270729cu && entry != 0x027072a6u && entry != 0x027072b2u && entry != 0x027072b8u && entry != 0x027072c2u && entry != 0x027072ceu) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
