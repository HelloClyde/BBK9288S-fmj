#include "functions.h"
/* Original 0x0270c1ca: recovered cleanup_game_resources. */
void fumu_0c1ca(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270c1cau) { fumu_fault(entry); return; }
    fumu_recovered_lifecycle(c,entry);
}
