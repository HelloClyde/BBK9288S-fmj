#include "functions.h"
/* Original 0x0270cf4a: recovered load_actor_identity. */
void fumu_0cf4a(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270cf4au) { fumu_fault(entry); return; }
    fumu_recovered_filesystem(c,entry);
}
