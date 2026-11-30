#include "functions.h"
/* Original 0x027066e8: recovered read_le16. */
void fumu_066e8(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027066e8u) { fumu_fault(entry); return; }
    fumu_recovered_save(c,entry);
}
