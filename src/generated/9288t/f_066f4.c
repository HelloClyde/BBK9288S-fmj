#include "functions.h"
/* Original 0x027066f4: recovered read_le32. */
void fumu_066f4(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027066f4u) { fumu_fault(entry); return; }
    fumu_recovered_save(c,entry);
}
