#include "functions.h"
/* Original 0x027100fc: recovered load_entity_definition. */
void fumu_100fc(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027100fcu) { fumu_fault(entry); return; }
    fumu_recovered_actor(c,entry);
}
