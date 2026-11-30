#include "functions.h"
/* Original 0x0271014a: recovered load_actor_definition. */
void fumu_1014a(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0271014au) { fumu_fault(entry); return; }
    fumu_recovered_actor(c,entry);
}
