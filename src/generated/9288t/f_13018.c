#include "functions.h"
/* Original 0x02713018: recovered show_embedded_picture. */
void fumu_13018(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02713018u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
