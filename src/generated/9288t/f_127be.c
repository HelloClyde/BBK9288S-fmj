#include "functions.h"
/* Original 0x027127be: recovered script_change_scene. */
void fumu_127be(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027127beu) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
