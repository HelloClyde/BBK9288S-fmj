#include "functions.h"
/* Original 0x0270ceae: recovered remove_temporary_saves. */
void fumu_0ceae(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270ceaeu) { fumu_fault(entry); return; }
    fumu_recovered_filesystem(c,entry);
}
