#include "functions.h"
/* Original 0x0270c406: recovered start_or_load_game. */
void fumu_0c406(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270c406u) { fumu_fault(entry); return; }
    fumu_recovered_game(c,entry);
}
