#include "functions.h"
/* Original 0x027030f4: recovered clear_selected_statuses. */
void fumu_030f4(FumuContext *c, unsigned int entry)
{
    if (entry != 0x027030f4u) { fumu_fault(entry); return; }
    fumu_recovered_battle(c,entry);
}
