#include "functions.h"
/* Original 0x02713dbc: recovered file_seek_error. */
void fumu_13dbc(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02713dbcu) { fumu_fault(entry); return; }
    fumu_recovered_filesystem(c,entry);
}
