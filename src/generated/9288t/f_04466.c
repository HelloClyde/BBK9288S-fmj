#include "functions.h"
/* Original 0x02704466: recovered animate_party_action. */
void fumu_04466(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02704466u && entry != 0x027044f4u && entry != 0x02704500u && entry != 0x0270452au && entry != 0x0270454cu && entry != 0x02704558u && entry != 0x0270457au && entry != 0x02704582u && entry != 0x0270458au && entry != 0x0270458cu) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
