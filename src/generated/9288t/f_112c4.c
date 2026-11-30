#include "functions.h"
/* Original 0x027112c4: recovered restart_script_scene. */
void fumu_112c4(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027112c4u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
