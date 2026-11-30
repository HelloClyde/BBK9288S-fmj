#include "functions.h"
/* Original 0x027046da: recovered animate_party_maneuver. */
void fumu_046da(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027046dau) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
