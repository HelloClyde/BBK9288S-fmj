#include "functions.h"
/* Original 0x0270f788: recovered show_party_stat_comparison. */
void fumu_0f788(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270f788u && entry != 0x0270f828u && entry != 0x0270f832u && entry != 0x0270f83au && entry != 0x0270f856u && entry != 0x0270f872u && entry != 0x0270f87cu && entry != 0x0270f884u && entry != 0x0270f89eu && entry != 0x0270f8b8u && entry != 0x0270f8c0u && entry != 0x0270f8dau && entry != 0x0270f8e2u && entry != 0x0270f8fcu && entry != 0x0270f904u && entry != 0x0270f91eu && entry != 0x0270f926u && entry != 0x0270f940u && entry != 0x0270f948u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
