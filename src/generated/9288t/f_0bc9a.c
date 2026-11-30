#include "functions.h"
/* Original 0x0270bc9a: recovered report_game_error. */
void fumu_0bc9a(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270bc9au) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
