#include "functions.h"
/* Original 0x0271199e: recovered script_teach_ability. */
void fumu_1199e(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0271199eu) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
