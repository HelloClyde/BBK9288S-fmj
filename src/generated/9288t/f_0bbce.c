#include "functions.h"
/* Original 0x0270bbce: recovered run_application_window. */
void fumu_0bbce(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270bbceu) { fumu_fault(entry); return; }
    fumu_recovered_game(c,entry);
}
