#include "functions.h"
/* Original 0x027115e0: recovered script_set_encounter_text. */
void fumu_115e0(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027115e0u) { fumu_fault(entry); return; }
    fumu_recovered_script(c,entry);
}
