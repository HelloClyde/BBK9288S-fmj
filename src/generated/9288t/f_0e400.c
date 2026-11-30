#include "functions.h"
/* Original 0x0270e400: recovered pack_actor_byte_result. */
void fumu_0e400(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270e400u) { fumu_fault(entry); return; }
    fumu_recovered_actor(c,entry);
}
