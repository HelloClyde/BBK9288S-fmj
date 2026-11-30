#include "functions.h"
/* Original 0x0270bd22: recovered initialize_resources_and_game_state. */
void fumu_0bd22(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270bd22u) { fumu_fault(entry); return; }
    fumu_recovered_filesystem(c,entry);
}
