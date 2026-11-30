#include "functions.h"
/* Original 0x02700000: recovered application_entry. */
void fumu_00000(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02700000u) { fumu_fault(entry); return; }
    fumu_recovered_game(c,entry);
}
