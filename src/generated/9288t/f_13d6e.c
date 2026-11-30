#include "functions.h"
/* Original 0x02713d6e: recovered open_file_and_cache_path. */
void fumu_13d6e(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02713d6eu) { fumu_fault(entry); return; }
    fumu_recovered_filesystem(c,entry);
}
