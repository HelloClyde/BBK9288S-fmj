#include "functions.h"
/* Original 0x0271146e: recovered script_save_and_remove_party_identity. */
void fumu_1146e(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0271146eu) { fumu_fault(entry); return; }
    fumu_recovered_script(c,entry);
}
