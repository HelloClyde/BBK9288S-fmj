#include "functions.h"
/* Original 0x027002f2: recovered choose_party_commands. */
void fumu_002f2(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027002f2u && entry != 0x02700350u && entry != 0x02700364u && entry != 0x02700378u && entry != 0x027003a2u && entry != 0x027003b2u && entry != 0x027003b8u && entry != 0x027003c8u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
