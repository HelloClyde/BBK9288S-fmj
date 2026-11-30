#include "functions.h"
/* Original 0x0270dd02: recovered save_section_unpack. */
void fumu_0dd02(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270dd02u && entry != 0x0270dd24u && entry != 0x0270deb4u && entry != 0x0270debcu && entry != 0x0270dec4u && entry != 0x0270dedau && entry != 0x0270def4u && entry != 0x0270df3eu && entry != 0x0270dfa0u && entry != 0x0270dffcu) { fumu_fault(entry); return; }
    fumu_recovered_sections(c,entry);
}
