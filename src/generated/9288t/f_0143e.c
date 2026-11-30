#include "functions.h"
/* Original 0x0270143e: recovered recognize_three_digit_group. */
void fumu_0143e(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270143eu) { fumu_fault(entry); return; }
    fumu_recovered_battle(c,entry);
}
