#include "functions.h"
/* Original 0x027112ea: recovered load_current_script_resource. */
void fumu_112ea(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027112eau) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
