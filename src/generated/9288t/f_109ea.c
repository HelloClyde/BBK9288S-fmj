#include "functions.h"
/* Original 0x027109ea: recovered resource_pointer. */
void fumu_109ea(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027109eau) { fumu_fault(entry); return; }
    fumu_recovered_resource(c,entry);
}
