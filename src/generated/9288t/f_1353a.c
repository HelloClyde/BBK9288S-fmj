#include "functions.h"
/* Original 0x0271353a: recovered script_flag_67b9_off. */
void fumu_1353a(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0271353au) { fumu_fault(entry); return; }
    fumu_recovered_script(c,entry);
}
