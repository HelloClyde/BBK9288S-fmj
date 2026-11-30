#include "functions.h"
/* Original 0x027140e4: recovered read_game_event. */
void fumu_140e4(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027140e4u) { fumu_fault(entry); return; }
    fumu_recovered_io(c,entry);
}
