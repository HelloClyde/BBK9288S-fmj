#include "functions.h"
/* Original 0x02713416: recovered script_show_waiting_message. */
void fumu_13416(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02713416u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
