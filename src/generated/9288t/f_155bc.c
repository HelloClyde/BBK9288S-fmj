#include "functions.h"
/* Original 0x027155bc: recovered random. */
void fumu_155bc(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027155bcu) { fumu_fault(entry); return; }
    fumu_recovered_libc(c,entry);
}
