#include "functions.h"
/* Original 0x02702d48: recovered apply_confusion_hit. */
void fumu_02d48(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02702d48u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
