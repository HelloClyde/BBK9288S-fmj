#include "functions.h"
/* Original 0x0271362c: recovered script_set_option_64f6. */
void fumu_1362c(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0271362cu) { fumu_fault(entry); return; }
    fumu_recovered_script(c,entry);
}
