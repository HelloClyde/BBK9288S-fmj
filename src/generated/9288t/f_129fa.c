#include "functions.h"
/* Original 0x027129fa: recovered script_set_entity_pose. */
void fumu_129fa(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027129fau) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
