#include "functions.h"
/* Original 0x027122fc: recovered script_show_dialog. */
void fumu_122fc(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027122fcu) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
