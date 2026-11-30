#include "functions.h"
/* Original 0x0270c8d4: recovered save_from_menu. */
void fumu_0c8d4(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270c8d4u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
