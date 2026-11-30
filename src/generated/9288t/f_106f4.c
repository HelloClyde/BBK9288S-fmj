#include "functions.h"
/* Original 0x027106f4: recovered load_map_resources. */
void fumu_106f4(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027106f4u) { fumu_fault(entry); return; }
    fumu_recovered_resource(c,entry);
}
