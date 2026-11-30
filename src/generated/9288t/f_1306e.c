#include "functions.h"
/* Original 0x0271306e: recovered script_choose_fixed_width_list. */
void fumu_1306e(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0271306eu) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
