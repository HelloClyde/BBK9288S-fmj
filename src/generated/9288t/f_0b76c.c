#include "functions.h"
/* Original 0x0270b76c: recovered adjust_wrapping_byte. */
void fumu_0b76c(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270b76cu) { fumu_fault(entry); return; }
    fumu_recovered_battle(c,entry);
}
