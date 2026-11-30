#include "functions.h"
/* Original 0x027142b6: recovered display_or_copy_frame. */
void fumu_142b6(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027142b6u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
