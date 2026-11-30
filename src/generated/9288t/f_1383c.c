#include "functions.h"
/* Original 0x0271383c: recovered show_centered_message. */
void fumu_1383c(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0271383cu && entry != 0x0271389au && entry != 0x027138b6u && entry != 0x027138bcu && entry != 0x027138c2u && entry != 0x027138c8u && entry != 0x027138ceu && entry != 0x027138d4u && entry != 0x027138dau && entry != 0x027138deu && entry != 0x027138e8u && entry != 0x027138f2u && entry != 0x027138fcu && entry != 0x02713904u && entry != 0x02713908u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
