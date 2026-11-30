#include "functions.h"
/* Original 0x0271203c: recovered script_flag_6b3c_on. */
void fumu_1203c(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0271203cu) { fumu_fault(entry); return; }
    fumu_recovered_script(c,entry);
}
