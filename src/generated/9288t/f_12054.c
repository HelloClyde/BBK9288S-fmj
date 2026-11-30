#include "functions.h"
/* Original 0x02712054: recovered script_save_game. */
void fumu_12054(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02712054u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
