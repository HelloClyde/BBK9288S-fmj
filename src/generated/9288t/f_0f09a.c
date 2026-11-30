#include "functions.h"
/* Original 0x0270f09a: recovered show_encoded_map_error. */
void fumu_0f09a(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270f09au) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
