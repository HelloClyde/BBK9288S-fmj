#include "functions.h"
/* Original 0x0270c99e: recovered load_from_menu. */
void fumu_0c99e(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270c99eu) { fumu_fault(entry); return; }
    fumu_recovered_game(c,entry);
}
