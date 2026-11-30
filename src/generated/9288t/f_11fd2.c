#include "functions.h"
/* Original 0x02711fd2: recovered script_show_timed_message. */
void fumu_11fd2(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02711fd2u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
