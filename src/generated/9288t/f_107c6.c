#include "functions.h"
/* Original 0x027107c6: recovered draw_resource_decimal_number. */
void fumu_107c6(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027107c6u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
