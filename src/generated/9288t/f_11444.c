#include "functions.h"
/* Original 0x02711444: recovered script_select_party_identity. */
void fumu_11444(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02711444u) { fumu_fault(entry); return; }
    fumu_recovered_script(c,entry);
}
