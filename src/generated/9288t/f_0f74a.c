#include "functions.h"
/* Original 0x0270f74a: recovered append_spaces_using_byte_length. */
void fumu_0f74a(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270f74au) { fumu_fault(entry); return; }
    fumu_recovered_libc(c,entry);
}
