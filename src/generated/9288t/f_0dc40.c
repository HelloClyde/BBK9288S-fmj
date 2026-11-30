#include "functions.h"
/* Original 0x0270dc40: recovered find_save_path. */
void fumu_0dc40(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270dc40u) { fumu_fault(entry); return; }
    fumu_recovered_filesystem(c,entry);
}
