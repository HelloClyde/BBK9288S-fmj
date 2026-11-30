#include "functions.h"
/* Original 0x0270587a: recovered spawn_entity_and_draw. */
void fumu_0587a(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270587au) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
