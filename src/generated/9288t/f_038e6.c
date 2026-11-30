#include "functions.h"
/* Original 0x027038e6: recovered drain_enemy_resource_and_restore_actor. */
void fumu_038e6(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027038e6u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
