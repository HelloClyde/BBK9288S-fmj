#include "functions.h"
/* Original 0x027144b6: recovered shift_byte_bit. */
void fumu_144b6(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027144b6u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
