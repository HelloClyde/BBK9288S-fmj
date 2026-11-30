#include "functions.h"
/* Original 0x0270349a: recovered backup_surface. */
void fumu_0349a(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270349au) { fumu_fault(entry); return; }
    fumu_recovered_display(c,entry);
}
