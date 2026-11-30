#include "functions.h"
/* Original 0x02713c08: recovered optional_word_option_noop. */
void fumu_13c08(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02713c08u) { fumu_fault(entry); return; }
    fumu_recovered_platform(c,entry);
}
