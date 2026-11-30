#include "functions.h"
/* Original 0x0270e078: recovered save_section_pack. */
void fumu_0e078(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270e078u && entry != 0x0270e0acu && entry != 0x0270e23eu && entry != 0x0270e248u && entry != 0x0270e252u && entry != 0x0270e26au && entry != 0x0270e28cu && entry != 0x0270e2d8u && entry != 0x0270e33au && entry != 0x0270e39cu) { fumu_fault(entry); return; }
    fumu_recovered_sections(c,entry);
}
